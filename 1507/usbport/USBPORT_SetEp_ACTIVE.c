/*
 * XREFs of USBPORT_SetEp_ACTIVE @ 0x1C00145C0
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114B0 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_SetEp_ACTIVE(__int64 a1, _DWORD *a2)
{
  ULONG_PTR v3; // rbp
  __int64 result; // rax
  KIRQL v5; // bl

  if ( a2[4] != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a2, 0x50456368uLL, 0LL);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  result = (unsigned int)a2[24];
  if ( a2[19] == 2 )
  {
    if ( (a2[8] & 2) == 0 && *(_QWORD *)(*(_QWORD *)(v3 + 1096) + 208LL) && (*(_DWORD *)(v3 + 1676) & 0x40) == 0 )
    {
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4696));
      (*(void (__fastcall **)(_QWORD, _DWORD *, __int64))(*(_QWORD *)(v3 + 1096) + 208LL))(
        *(_QWORD *)(v3 + 1088),
        a2 + 178,
        3LL);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4696), v5);
    }
    result = 4LL;
    a2[20] = 3;
    a2[24] = 4;
    a2[19] = 3;
  }
  return result;
}
