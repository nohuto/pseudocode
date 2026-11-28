/*
 * XREFs of ?_CreateRoundTrippableShellItemArrayFromShellItem@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x1801CF8A0
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801D1F9C (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CreateRoundTrippableShellItemArrayFromShellItem(
        IShellItem *pShellItem,
        IShellItemArray **ppShellItemArray)
{
  HRESULT Instance; // ebx
  Microsoft::WRL::ComPtr<IObjectCollection> spocShellItemArray; // [rsp+58h] [rbp+10h] BYREF

  *ppShellItemArray = 0LL;
  spocShellItemArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spocShellItemArray);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               1u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (LPVOID *)&spocShellItemArray.ptr_);
  if ( Instance >= 0 )
  {
    Instance = spocShellItemArray.ptr_->AddObject(spocShellItemArray.ptr_, pShellItem);
    if ( Instance >= 0 )
      Instance = spocShellItemArray.ptr_->QueryInterface(
                   spocShellItemArray.ptr_,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (void **)ppShellItemArray);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spocShellItemArray);
  return (unsigned int)Instance;
}
