/*
 * XREFs of ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1804B0738
 * Callers:
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x180255960 (--0CLauncherUIOptions@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B0630 (-GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowHandleForCurrentThread(CallerIdentity *this, HWND *a2)
{
  HRESULT Instance; // ebx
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
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &CLSID_ApplicationDesignModeSettings,
                 0LL,
                 3u,
                 &GUID_a656e803_4059_4a4c_a5b8_0d0de2c809fb,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *))(**(_QWORD **)&ppv.Data1 + 24LL))(
                   *(_QWORD *)&ppv.Data1,
                   this);
  }
  else
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    Instance = CallerIdentity::GetCoreWindowForCurrentThread(v4, &ppv, v5);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *))(**(_QWORD **)&ppv.Data1 + 24LL))(
                   *(_QWORD *)&ppv.Data1,
                   this);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
