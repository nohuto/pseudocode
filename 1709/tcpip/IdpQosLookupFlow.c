/*
 * XREFs of IdpQosLookupFlow @ 0x1C023F348
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C023EE9C (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x1C023F2C4 (IdpQosDerefStaticFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C023F3BC (IdpQosSetFlowOnInboundPkt.c)
 * Callees:
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     WfpHashtableFind @ 0x1C0164D04 (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1C0164D28 (WfpHashtableGetNext.c)
 *     IdpQosComputeHashSignature @ 0x1C023EC40 (IdpQosComputeHashSignature.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IdpQosLookupFlow(void *Buf1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rbx
  ULONG_PTR v3; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Next; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v3 = IdpQosComputeHashSignature();
  Next = WfpHashtableFind(&gIdpQosFlowTable, v3, &v6);
  while ( Next )
  {
    v2 = Next;
    if ( !memcmp(Buf1, &Next[9].Linkage.Blink, 0x1CuLL) )
      break;
    Next = WfpHashtableGetNext(&gIdpQosFlowTable, &v6);
    v2 = 0LL;
  }
  return v2;
}
