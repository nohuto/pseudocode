/*
 * XREFs of FlpCompleteNdisNetBufferListChain @ 0x1C0188280
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C009EDD0 (NetioRestoreNetBuffer.c)
 */

void __fastcall FlpCompleteNdisNetBufferListChain(struct _NET_BUFFER_LIST *a1, __int64 a2, char a3)
{
  NDIS_HANDLE *v3; // r14
  ULONG v4; // edi
  struct _NET_BUFFER_LIST *Alignment; // rbx

  v3 = (NDIS_HANDLE *)a1->ProtocolReserved[3];
  v4 = 0;
  Alignment = a1;
  do
  {
    NetioRestoreNetBuffer(Alignment->FirstNetBuffer);
    WfpNblInfoClearFlags(Alignment, 1LL);
    Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
  }
  while ( Alignment );
  if ( a3 )
    v4 = 1;
  NdisReturnNetBufferLists(v3[128], a1, v4);
}
