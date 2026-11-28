/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIDevicesFlow@@U?$InterfaceList@UIDevicesFlowProvider@@U?$InterfaceList@VCFlowBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1804DCCFC
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlow@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804DB618 (--$MakeAndInitialize@VCDevicesFlow@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?GetDevicesFlow@DevicesCharmUISession@@UEAAJPEAPEAUIDevicesFlow@@@Z @ 0x1804DD310 (-GetDevicesFlow@DevicesCharmUISession@@UEAAJPEAPEAUIDevicesFlow@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIActionSpaceFlow@@U?$InterfaceList@UIApplicationInvocableFlow@@U?$InterfaceList@UIDevicesFlow@@U?$InterfaceList@UIDevicesFlowProvider@@U?$InterfaceList@VCFlowBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DD680 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIActionSpaceFlow@@U-$InterfaceList_ea_1804DD680.c)
 *     ?_GetIUnknown@CDevicesFlow@@EEAAJPEAPEAUIUnknown@@@Z @ 0x1804DE4C0 (-_GetIUnknown@CDevicesFlow@@EEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDevicesFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlowProvider,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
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

  if ( InlineIsEqualGUID(a2, &GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_2f9d0040_3b91_4ca6_937a_02bdf036be95) )
    {
      *v7 = v9;
    }
    else if ( InlineIsEqualGUID(v6, &GUID_b9b939fe_429a_45a0_8934_247a0c66348f) )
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
