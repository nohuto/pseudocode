/*
 * XREFs of ?ControlGained@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18027F9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18027FB7C (-ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FullScreenPositioner::ControlGained(
        FullScreenPositioner *this,
        IObjectArray *viewArray,
        SHELL_POSITIONER_TYPE oldPositionerType,
        IUnknown *__formal)
{
  SHELL_POSITIONER_TYPE v6; // r8d
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+50h] [rbp+8h] BYREF

  view.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  viewArray->GetAt(viewArray, 0, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view);
  FullScreenPositioner::ControlGainedHelper((FullScreenPositioner *)((char *)this - 72), view.ptr_, v6);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
}
