/*
 * XREFs of MPf_CloseEndpoint @ 0x1C001EACC
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114B0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_SetEp_CLOSED @ 0x1C003239C (USBPORT_SetEp_CLOSED.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPf_CloseEndpoint(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  KIRQL v3; // si
  char v6; // di

  v2 = *(_QWORD *)(a1 + 1096);
  v3 = 0;
  v6 = HIWORD(*(_DWORD *)(v2 + 60)) & 1;
  if ( *(_DWORD *)(v2 + 32) >= 0x12Cu
    && *(_QWORD *)(v2 + 120)
    && *(_BYTE *)(a2 + 92)
    && (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    if ( !v6 )
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 1096) + 120LL))(*(_QWORD *)(a1 + 1088), a2 + 712);
    if ( !v6 )
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4696), v3);
  }
}
