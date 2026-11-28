/*
 * XREFs of ?_CreateRoundTrippableShellItemArrayFromShellItem@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x1802D6480
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1802D8B58 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CreateRoundTrippableShellItemArrayFromShellItem(
        struct IShellItem *a1,
        struct IShellItemArray **a2)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
  v4 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 1u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 40LL))(ppv, a1);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv)(
             ppv,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a2);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
  return (unsigned int)v4;
}
