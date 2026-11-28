/*
 * XREFs of NtfsFreeEresource @ 0x1C0025CDC
 * Callers:
 *     NtfsDeleteFcb @ 0x1C00C4AB0 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00C9550 (TxfCreateTxfFcb.c)
 *     TxfDeleteTxfFcb @ 0x1C0168C74 (TxfDeleteTxfFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeEresource(struct _ERESOURCE *P)
{
  struct _ERESOURCE *v1; // rbx
  KIRQL v2; // al

  v1 = P;
  if ( dword_1C0084078 < (unsigned int)dword_1C008407C )
  {
    ExReinitializeResourceLite(P);
    v2 = KeAcquireQueuedSpinLock(0xCuLL);
    if ( dword_1C0084078 < (unsigned int)dword_1C008407C )
    {
      *((_QWORD *)qword_1C0084088 + (unsigned int)dword_1C0084078++) = v1;
      KeReleaseQueuedSpinLock(0xCuLL, v2);
      return;
    }
    KeReleaseQueuedSpinLock(0xCuLL, v2);
    P = v1;
  }
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(v1, 0);
}
