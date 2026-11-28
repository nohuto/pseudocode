/*
 * XREFs of USBPORT_UnLockUSB2bw @ 0x1C0020B00
 * Callers:
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C00047F0 (USBPORT_FreeBandwidthUSB20.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000EE24 (USBPORT_AllocateBandwidthUSB20.c)
 * Callees:
 *     <none>
 */

LONG __fastcall USBPORT_UnLockUSB2bw(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v3 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v3 = 846547797;
    *(_QWORD *)(v3 + 8) = a2;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 0LL;
  }
  return KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 1608), 16, 1, 0);
}
