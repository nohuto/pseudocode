/*
 * XREFs of ?get_FragmentRoot@CDragVisualAcc@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x180499820
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIDragProvider@@U?$InterfaceList@UIDragVisualAcc@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180497FE0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180497FE0.c)
 */

__int64 __fastcall CDragVisualAcc::get_FragmentRoot(CDragVisualAcc *this, IRawElementProviderFragmentRoot **ppRetVal)
{
  const _GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  const _GUID *v5; // rcx
  void **v6; // r8
  void *v7; // r9
  int CanCastTo; // ebx
  bool *v9; // r9
  __int64 v10; // r10
  const _GUID *v11; // r11

  *ppRetVal = 0LL;
  if ( InlineIsEqualGUID(&GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v3 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  if ( InlineIsEqualGUID(v2, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c) )
  {
    *v6 = v7;
LABEL_4:
    CanCastTo = 0;
LABEL_8:
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)CanCastTo;
  }
  if ( InlineIsEqualGUID(v5, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87) )
  {
    *v6 = (void *)v10;
    goto LABEL_4;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > >,1,0> *)(v10 + 8),
                v11,
                v6,
                v9);
  if ( CanCastTo >= 0 )
    goto LABEL_8;
  return (unsigned int)CanCastTo;
}
