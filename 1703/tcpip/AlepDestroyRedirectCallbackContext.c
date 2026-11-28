/*
 * XREFs of AlepDestroyRedirectCallbackContext @ 0x1C0137E88
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0139658 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInspectConnectRequestComplete @ 0x1C0139FC0 (TlShimInspectConnectRequestComplete.c)
 * Callees:
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     AleRedirectRecordDereference @ 0x1C0137CA8 (AleRedirectRecordDereference.c)
 */

unsigned __int64 __fastcall AlepDestroyRedirectCallbackContext(void **a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  void **v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  NetioDereferenceNetBufferList(*a1, 0LL, a3);
  v4 = (__int64)a1[23];
  if ( v4 )
    AleRedirectRecordDereference(v4);
  if ( a1[20] )
    WfpPoolFree(a1 + 20);
  if ( a1[18] )
    WfpPoolFree(a1 + 18);
  return WfpPoolFree((void **)&v6);
}
