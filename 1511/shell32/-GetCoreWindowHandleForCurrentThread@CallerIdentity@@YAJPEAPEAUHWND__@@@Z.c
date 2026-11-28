/*
 * XREFs of ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x18055F384
 * Callers:
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1802A0338 (--0CLauncherUIOptions@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18055F260 (-GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowHandleForCurrentThread(CallerIdentity *this, HWND *a2)
{
  HRESULT Instance; // ebx
  CallerIdentity *v4; // rcx
  void **v5; // r8
  int v7; // [rsp+50h] [rbp+20h] BYREF
  struct _GUID SecuritySet; // [rsp+58h] [rbp+28h] BYREF

  *(_QWORD *)this = 0LL;
  v7 = 0;
  RoGetDesignMode(&v7, a2);
  *(_QWORD *)&SecuritySet.Data1 = 0LL;
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_ApplicationDesignModeSettings,
                 0LL,
                 3u,
                 &GUID_a656e803_4059_4a4c_a5b8_0d0de2c809fb,
                 (LPVOID *)&SecuritySet);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *))(**(_QWORD **)&SecuritySet.Data1 + 24LL))(
                   *(_QWORD *)&SecuritySet.Data1,
                   this);
  }
  else
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
    Instance = CallerIdentity::GetCoreWindowForCurrentThread(v4, &SecuritySet, v5);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *))(**(_QWORD **)&SecuritySet.Data1 + 24LL))(
                   *(_QWORD *)&SecuritySet.Data1,
                   this);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
  return (unsigned int)Instance;
}
