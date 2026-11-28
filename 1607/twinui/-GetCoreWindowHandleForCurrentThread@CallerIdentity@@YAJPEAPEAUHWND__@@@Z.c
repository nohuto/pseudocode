/*
 * XREFs of ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180592350
 * Callers:
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1802CA5A4 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1802D2558 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstance_0 @ 0x1801CE202 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180592244 (-GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowHandleForCurrentThread(CallerIdentity *this, HWND *a2)
{
  HRESULT Instance_0; // ebx
  CallerIdentity *v4; // rcx
  void **v5; // r8
  int v7; // [rsp+40h] [rbp+10h] BYREF
  struct _GUID ppv; // [rsp+48h] [rbp+18h] BYREF

  *(_QWORD *)this = 0LL;
  v7 = 0;
  RoGetDesignMode(&v7, a2);
  *(_QWORD *)&ppv.Data1 = 0LL;
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Instance_0 = CoCreateInstance_0(
                   &CLSID_ApplicationDesignModeSettings,
                   0LL,
                   3u,
                   &GUID_a656e803_4059_4a4c_a5b8_0d0de2c809fb,
                   (LPVOID *)&ppv);
    if ( Instance_0 >= 0 )
      Instance_0 = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *))(**(_QWORD **)&ppv.Data1 + 24LL))(
                     *(_QWORD *)&ppv.Data1,
                     this);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Instance_0 = CallerIdentity::GetCoreWindowForCurrentThread(v4, &ppv, v5);
    if ( Instance_0 >= 0 )
      Instance_0 = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *))(**(_QWORD **)&ppv.Data1 + 24LL))(
                     *(_QWORD *)&ppv.Data1,
                     this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance_0;
}
