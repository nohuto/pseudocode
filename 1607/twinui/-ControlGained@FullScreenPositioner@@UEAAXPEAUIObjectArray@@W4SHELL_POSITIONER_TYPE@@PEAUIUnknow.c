/*
 * XREFs of ?ControlGained@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180381140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1803812B4 (-ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall FullScreenPositioner::ControlGained(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v5);
  (*(void (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
    a2,
    0LL,
    &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
    &v5);
  FullScreenPositioner::ControlGainedHelper(a1 - 72, v5);
  return Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v5);
}
