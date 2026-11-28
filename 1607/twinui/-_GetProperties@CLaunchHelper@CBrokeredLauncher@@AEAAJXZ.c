/*
 * XREFs of ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1802D7274
 * Callers:
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1802D1D68 (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z @ 0x1802D1F88 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802D21F0 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_SetSourceViewOptions@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1802D91B4 (-_SetSourceViewOptions@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_GetProperties(CBrokeredLauncher::CLaunchHelper *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rdi
  char v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 2);
  if ( !v3 )
    goto LABEL_9;
  v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 48LL))(v3, &v6);
  if ( v2 >= 0 )
  {
    if ( v6 )
      *((_BYTE *)this + 59) = 1;
    v2 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2), &v7);
    if ( v2 >= 0 )
    {
      if ( v7 )
        *((_BYTE *)this + 58) = 1;
      v4 = *((_QWORD *)this + 2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
      v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 120LL))(v4, (char *)this + 48);
      if ( v2 >= 0 )
LABEL_9:
        CBrokeredLauncher::CLaunchHelper::_SetSourceViewOptions(this);
    }
  }
  return (unsigned int)v2;
}
