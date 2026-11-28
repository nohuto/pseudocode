/*
 * XREFs of ?CDragVisualAcc_CreateInstance@@YAJPEAUIDragVisual@@AEBU_GUID@@PEAPEAX@Z @ 0x180497E7C
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180494DE8 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CDragVisualAcc@@QEAA@PEAUIDragVisual@@@Z @ 0x180497934 (--0CDragVisualAcc@@QEAA@PEAUIDragVisual@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIDragProvider@@U?$InterfaceList@UIDragVisualAcc@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180497FE0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180497FE0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRawElementProviderSimple@@U?$InterfaceList@UIRawElementProviderFragment@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIDragProvider@@U?$InterfaceList@UIDragVisualAcc@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180499350 (-Release@-$RuntimeClass@U-$InterfaceList@UIRawElementProviderSimple@@U-$InterfaceLi_ea_180499350.c)
 */

__int64 __fastcall CDragVisualAcc_CreateInstance(IDragVisual *pDragVisual, const _GUID *ppv, void **a3)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v5; // rbx
  CDragVisualAcc *v6; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v7; // rax
  const _GUID *v8; // rcx
  const _GUID *v9; // rcx
  int CanCastTo; // edi
  __int64 v11; // r8
  _GUID *v12; // r9

  *a3 = 0LL;
  v5 = 0LL;
  v6 = (CDragVisualAcc *)operator new(0xF0uLL, &std::nothrow);
  if ( v6 && (CDragVisualAcc::CDragVisualAcc(v6, pDragVisual), (v5 = v7) != 0LL) )
  {
    *a3 = 0LL;
    if ( !InlineIsEqualGUID(&GUID_959cb746_add4_483a_8acd_059d06f3798a, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      if ( InlineIsEqualGUID(v8, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c) )
      {
        *a3 = v5;
      }
      else
      {
        if ( !InlineIsEqualGUID(v9, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87) )
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                        (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > >,1,0> *)(v11 + 8),
                        v12,
                        a3,
                        (bool *)v12);
          if ( CanCastTo < 0 )
            goto LABEL_13;
          goto LABEL_10;
        }
        *a3 = (void *)v11;
      }
      CanCastTo = 0;
LABEL_10:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_13;
    }
    *a3 = v5;
    v5->AddRef(v5);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = -2147024882;
  }
LABEL_13:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  return (unsigned int)CanCastTo;
}
