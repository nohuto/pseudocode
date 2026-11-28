/*
 * XREFs of ?CDragVisualAcc_CreateInstance@@YAJPEAUIDragVisual@@AEBU_GUID@@PEAPEAX@Z @ 0x180563C7C
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180560AEC (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CDragVisualAcc@@QEAA@PEAUIDragVisual@@@Z @ 0x180563734 (--0CDragVisualAcc@@QEAA@PEAUIDragVisual@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIDragProvider@@U?$InterfaceList@UIDragVisualAcc@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180563DF0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180563DF0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRawElementProviderSimple@@U?$InterfaceList@UIRawElementProviderFragment@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIDragProvider@@U?$InterfaceList@UIDragVisualAcc@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1805651F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRawElementProviderSimple@@U-$InterfaceLi_ea_1805651F0.c)
 */

__int64 __fastcall CDragVisualAcc_CreateInstance(struct IDragVisual *a1, const struct _GUID *a2, CDragVisualAcc **a3)
{
  CDragVisualAcc *v5; // rbx
  CDragVisualAcc *v6; // rax
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  int CanCastTo; // edi
  CDragVisualAcc *v10; // r8
  __int64 v11; // r9

  *a3 = 0LL;
  v5 = 0LL;
  v6 = (CDragVisualAcc *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v5 = CDragVisualAcc::CDragVisualAcc(v6, a1)) != 0LL )
  {
    *a3 = 0LL;
    if ( !InlineIsEqualGUID(&GUID_959cb746_add4_483a_8acd_059d06f3798a, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      if ( InlineIsEqualGUID(v7, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c) )
      {
        *a3 = v5;
      }
      else
      {
        if ( !InlineIsEqualGUID(v8, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87) )
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                        (char *)v10 + 8,
                        v11,
                        a3);
          if ( CanCastTo < 0 )
            goto LABEL_13;
          goto LABEL_10;
        }
        *a3 = v10;
      }
      CanCastTo = 0;
LABEL_10:
      (*(void (__fastcall **)(CDragVisualAcc *))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_13;
    }
    *a3 = v5;
    (*(void (__fastcall **)(CDragVisualAcc *))(*(_QWORD *)v5 + 8LL))(v5);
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
