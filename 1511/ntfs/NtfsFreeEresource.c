/*
 * XREFs of NtfsFreeEresource @ 0x1C0015AAC
 * Callers:
 *     NtfsDeleteFcb @ 0x1C00DD1B0 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00DDE60 (TxfCreateTxfFcb.c)
 *     TxfDeleteTxfFcb @ 0x1C0133EE4 (TxfDeleteTxfFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeEresource(struct _ERESOURCE *P)
{
  struct _ERESOURCE *v1; // rbx
  KIRQL v2; // al

  v1 = P;
  if ( dword_1C0073DD8 < (unsigned int)dword_1C0073DDC )
  {
    ExReinitializeResourceLite(P);
    v2 = KeAcquireQueuedSpinLock(0xCuLL);
    if ( dword_1C0073DD8 < (unsigned int)dword_1C0073DDC )
    {
      *((_QWORD *)qword_1C0073DE8 + (unsigned int)dword_1C0073DD8++) = v1;
      KeReleaseQueuedSpinLock(0xCuLL, v2);
      return;
    }
    KeReleaseQueuedSpinLock(0xCuLL, v2);
    P = v1;
  }
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(v1, 0);
}
