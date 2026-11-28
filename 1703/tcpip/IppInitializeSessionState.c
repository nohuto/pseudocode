/*
 * XREFs of IppInitializeSessionState @ 0x1C009BB38
 * Callers:
 *     IppStartSessionManager @ 0x1C009AD30 (IppStartSessionManager.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C009B120 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C009B680 (Ipv6pStartNextHeaderProcessor.c)
 *     IppInspectInitializeRawSendSessionInfo @ 0x1C009BAF0 (IppInspectInitializeRawSendSessionInfo.c)
 *     IppInspectInjectRawSend @ 0x1C015F500 (IppInspectInjectRawSend.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall IppInitializeSessionState(__int64 a1)
{
  memset((void *)a1, 0, 0x80uLL);
  *(_BYTE *)(a1 + 44) |= 0x82u;
  *(_BYTE *)(a1 + 48) = 10;
  *(_WORD *)(a1 + 42) = -1;
  *(_WORD *)(a1 + 40) = -1;
  *(_QWORD *)(a1 + 96) = a1 + 88;
  *(_QWORD *)(a1 + 88) = a1 + 88;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 112));
  *(_DWORD *)(a1 + 120) = 0;
}
