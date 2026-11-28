/*
 * XREFs of ?GetDevicesFlow@DevicesCharmUISession@@UEAAJPEAPEAUIDevicesFlow@@@Z @ 0x1803F4F40
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIDevicesFlow@@U?$InterfaceList@UIDevicesFlowProvider@@U?$InterfaceList@VCFlowBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803F48F8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1803F48F8.c)
 */

__int64 __fastcall DevicesCharmUISession::GetDevicesFlow(DevicesCharmUISession *this, IDevicesFlow **ppDevicesFlow)
{
  const _GUID *v3; // rcx
  IDevicesFlow *v4; // r8
  const _GUID *v5; // rcx
  __int64 v6; // r8
  _GUID *v7; // r9
  IDevicesFlow_vtbl *v8; // rax

  *ppDevicesFlow = 0LL;
  *ppDevicesFlow = 0LL;
  if ( InlineIsEqualGUID(&GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *ppDevicesFlow = v4;
    v8 = v4->__vftable;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v3, &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20)
    || InlineIsEqualGUID(v5, &GUID_f230b678_5fc3_49f4_94b4_afdc0ef9fa13) )
  {
    *ppDevicesFlow = (IDevicesFlow *)v6;
LABEL_6:
    v8 = (*ppDevicesFlow)->__vftable;
LABEL_8:
    ((void (*)(void))v8->AddRef)();
    return *ppDevicesFlow == 0LL ? 0x8000FFFF : 0;
  }
  if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDevicesFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlowProvider,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
              (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDevicesFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlowProvider,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil> > >,1,0> *)(v6 + 8),
              v7,
              (void **)ppDevicesFlow,
              (bool *)v7) >= 0 )
    goto LABEL_6;
  return *ppDevicesFlow == 0LL ? 0x8000FFFF : 0;
}
