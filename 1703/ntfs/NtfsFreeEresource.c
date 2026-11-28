/*
 * XREFs of NtfsFreeEresource @ 0x1C0008174
 * Callers:
 *     NtfsDeleteFcb @ 0x1C00C2650 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00C3D60 (TxfCreateTxfFcb.c)
 *     TxfDeleteTxfFcb @ 0x1C014C740 (TxfDeleteTxfFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeEresource(struct _ERESOURCE *P)
{
  struct _ERESOURCE *v1; // rbx
  KIRQL v2; // al

  v1 = P;
  if ( dword_1C007F058 < (unsigned int)dword_1C007F05C )
  {
    ExReinitializeResourceLite(P);
    v2 = KeAcquireQueuedSpinLock(0xCuLL);
    if ( dword_1C007F058 < (unsigned int)dword_1C007F05C )
    {
      *((_QWORD *)qword_1C007F068 + (unsigned int)dword_1C007F058++) = v1;
      KeReleaseQueuedSpinLock(0xCuLL, v2);
      return;
    }
    KeReleaseQueuedSpinLock(0xCuLL, v2);
    P = v1;
  }
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(v1, 0);
}
