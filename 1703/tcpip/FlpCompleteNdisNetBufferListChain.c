/*
 * XREFs of FlpCompleteNdisNetBufferListChain @ 0x1C01A1DC0
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C00ABE00 (NetioRestoreNetBuffer.c)
 */

void __fastcall FlpCompleteNdisNetBufferListChain(struct _NET_BUFFER_LIST *a1, __int64 a2, char a3)
{
  NDIS_HANDLE *v3; // r14
  struct _NET_BUFFER_LIST *Alignment; // rbx
  ULONG v7; // edi

  v3 = (NDIS_HANDLE *)a1->ProtocolReserved[3];
  Alignment = a1;
  v7 = 0;
  do
  {
    NetioRestoreNetBuffer(Alignment->FirstNetBuffer);
    WfpNblInfoClearFlags(Alignment, 1LL);
    Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
  }
  while ( Alignment );
  LOBYTE(v7) = a3 != 0;
  NdisReturnNetBufferLists(v3[128], a1, v7);
}
