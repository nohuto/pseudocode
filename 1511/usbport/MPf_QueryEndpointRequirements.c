/*
 * XREFs of MPf_QueryEndpointRequirements @ 0x1C0019928
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C000EFE0 (USBPORT_OpenEndpoint.c)
 *     MPx_QueryEndpointRequirements @ 0x1C001990C (MPx_QueryEndpointRequirements.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPf_QueryEndpointRequirements(_QWORD *a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r14
  KIRQL v7; // di

  v3 = a1 + 587;
  v7 = KeAcquireSpinLockRaiseToDpc(a1 + 587);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(a1[137] + 112LL))(a1[136], a2 + 424, a3);
  KeReleaseSpinLock(v3, v7);
}
