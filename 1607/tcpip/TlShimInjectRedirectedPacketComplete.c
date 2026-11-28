/*
 * XREFs of TlShimInjectRedirectedPacketComplete @ 0x1C013B390
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     AleRedirectRecordDereference @ 0x1C01391D8 (AleRedirectRecordDereference.c)
 */

void __fastcall TlShimInjectRedirectedPacketComplete(
        void **context,
        NET_BUFFER_LIST *netBufferList,
        BOOLEAN dispatchLevel)
{
  __int64 v4; // rcx
  void **v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = context;
  v4 = (__int64)context[18];
  if ( v4 )
    AleRedirectRecordDereference(v4);
  FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( context[17] )
    WfpPoolFree(context + 17);
  if ( context[16] )
    WfpPoolFree(context + 16);
  WfpPoolFree((void **)&v6);
}
