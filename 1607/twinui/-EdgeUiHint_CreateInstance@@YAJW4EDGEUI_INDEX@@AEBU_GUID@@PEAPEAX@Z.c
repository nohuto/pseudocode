/*
 * XREFs of ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18015E2BC
 * Callers:
 *     ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x180071E90 (-SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x18034DC80 (-SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$ChainInterfaces@UIPlaceModeData@@UIDragData@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800676A0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$ChainInterface.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0EdgeUiHint@@QEAA@W4EDGEUI_INDEX@@@Z @ 0x18015E408 (--0EdgeUiHint@@QEAA@W4EDGEUI_INDEX@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016A750 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EdgeUiHint_CreateInstance(unsigned int a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // rbx
  void *v6; // rax
  __int64 v7; // r9
  const GUID *v8; // rdx
  int CanCastTo; // edi
  const GUID *v10; // r9
  volatile int *v11; // rdx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v4 = 0LL;
  v6 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6 || (v4 = EdgeUiHint::EdgeUiHint(v6, a1)) == 0 )
  {
    CanCastTo = -2147024882;
    v13 = 561LL;
    goto LABEL_17;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d974de47_45d3_49fb_aee2_3c70b62a302d, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    CanCastTo = 0;
    goto LABEL_8;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                v4,
                v7);
  if ( CanCastTo < 0 )
  {
    if ( !InlineIsEqualGUID(v10, v8) )
    {
      CanCastTo = -2147467262;
      goto LABEL_8;
    }
    CanCastTo = 0;
    *a3 = v4 + 16;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)*a3 + 8LL))(*a3);
LABEL_8:
  if ( CanCastTo >= 0 )
  {
    CanCastTo = 0;
    goto LABEL_10;
  }
  v13 = 562LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    (const char *)(unsigned int)CanCastTo);
LABEL_10:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IPlaceModeData,IDragData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      v11);
  return (unsigned int)CanCastTo;
}
