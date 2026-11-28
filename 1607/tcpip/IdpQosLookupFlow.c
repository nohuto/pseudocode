/*
 * XREFs of IdpQosLookupFlow @ 0x1C02166E8
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C021628C (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x1C0216630 (IdpQosDerefStaticFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C0216754 (IdpQosSetFlowOnInboundPkt.c)
 * Callees:
 *     WfpHashtableFind @ 0x1C0083678 (WfpHashtableFind.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     WfpHashtableGetNext @ 0x1C0157B30 (WfpHashtableGetNext.c)
 *     IdpQosComputeHashSignature @ 0x1C0216064 (IdpQosComputeHashSignature.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IdpQosLookupFlow(void *Buf1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rbx
  ULONG_PTR v3; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Next; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v3 = IdpQosComputeHashSignature();
  Next = WfpHashtableFind(&gIdpQosFlowTable, v3, &Context);
  while ( Next )
  {
    v2 = Next;
    if ( !memcmp(Buf1, &Next[9].Linkage.Blink, 0x1CuLL) )
      break;
    Next = WfpHashtableGetNext(&gIdpQosFlowTable, &Context);
    v2 = 0LL;
  }
  return v2;
}
