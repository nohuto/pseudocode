/*
 * XREFs of ?GetGrabbedItems@CDragVisualAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180498440
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FBD18 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetSafeArray@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAPEAUtagSAFEARRAY@@@Z @ 0x1802D6370 (-GetSafeArray@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIDragProvider@@U?$InterfaceList@UIDragVisualAcc@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180497FE0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180497FE0.c)
 */

__int64 __fastcall CDragVisualAcc::GetGrabbedItems(CDragVisualAcc *this, tagSAFEARRAY **ppRetVal)
{
  const _GUID *v3; // rcx
  IRawElementProviderSimple *v4; // r8
  const _GUID *v5; // r9
  const _GUID *v6; // rcx
  IRawElementProviderSimple *ptr; // r8
  int CanCastTo; // ebx
  _GUID *v9; // r9
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> spProvider; // [rsp+30h] [rbp+8h] BYREF

  *ppRetVal = 0LL;
  spProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&spProvider);
  spProvider.ptr_ = 0LL;
  if ( InlineIsEqualGUID(&GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    spProvider.ptr_ = v4;
    v4->AddRef(v4);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v3, v5) || InlineIsEqualGUID(v6, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87) )
    {
      spProvider.ptr_ = ptr;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > >,1,0> *)&ptr[1],
                    v9,
                    (void **)&spProvider.ptr_,
                    (bool *)v9);
      if ( CanCastTo < 0 )
        goto LABEL_9;
      ptr = spProvider.ptr_;
    }
    ptr->AddRef(ptr);
  }
LABEL_9:
  if ( CanCastTo >= 0 )
    CanCastTo = AccessibilityHelpers::GetSafeArray(spProvider.ptr_, ppRetVal);
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&spProvider);
  return (unsigned int)CanCastTo;
}
