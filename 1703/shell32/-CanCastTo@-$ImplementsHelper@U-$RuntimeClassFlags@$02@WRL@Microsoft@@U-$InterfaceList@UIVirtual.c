/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIVirtualizedVector@Storage@Internal@Windows@@U?$InterfaceList@UIObjectWithWindow@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803648F4
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIObjectWithItemCollection@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180364730 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IVirtualizedVector,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10

  if ( InlineIsEqualGUID(a2, &GUID_19bb3ad7_c0f3_42cc_ae21_c7b976fb3bea) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc) )
    {
      *v7 = v9;
    }
    else if ( InlineIsEqualGUID(v6, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
