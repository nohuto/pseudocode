/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCAppLayoutOperation@@U?$InterfaceList@U?$ChainInterfaces@UITabletModePositionerOperation@@UIAppLayoutOperationBuilder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180020AD8
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@VCAppLayoutOperation@@U?$InterfaceList@U?$ChainInterfaces@UITabletModePositionerOperation@@UIAppLayoutOperationBuilder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180020A70 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@VCAppLayou.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModePositionerOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,1,1>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  const GUID *v7; // r10
  __int64 v8; // r11
  __int64 result; // rax
  _QWORD *v10; // r8
  __int64 v11; // r11
  const GUID *v12; // rcx

  if ( InlineIsEqualGUID(a2, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9) )
    goto LABEL_10;
  if ( InlineIsEqualGUID(v2, &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb) )
  {
    *v6 = v8;
LABEL_4:
    result = 0LL;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v5, &GUID_521214fe_07d7_470b_b6f3_b9d2354cae32) )
  {
    *v10 = v11 + 8;
    goto LABEL_4;
  }
  result = 2147500034LL;
LABEL_5:
  if ( (int)result < 0 )
  {
    if ( !InlineIsEqualGUID(v7, &GUID_ef9dff78_5b41_4081_a5aa_407c9421d1b6)
      && !InlineIsEqualGUID(v12, &GUID_521214fe_07d7_470b_b6f3_b9d2354cae32) )
    {
      return 2147500034LL;
    }
LABEL_10:
    *v3 = v4;
    return 0LL;
  }
  return result;
}
