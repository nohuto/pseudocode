/*
 * XREFs of IppInitializeSessionState @ 0x1C00B02E8
 * Callers:
 *     IppStartSessionManager @ 0x1C00AF4E0 (IppStartSessionManager.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C00AF8D0 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C00AFE30 (Ipv6pStartNextHeaderProcessor.c)
 *     IppInspectInitializeRawSendSessionInfo @ 0x1C00B02A0 (IppInspectInitializeRawSendSessionInfo.c)
 *     IppInspectInjectRawSend @ 0x1C016EBD0 (IppInspectInjectRawSend.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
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
