/*
 * XREFs of IPsecFwDereferenceFlowContext @ 0x1C0187960
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C01877E0 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C01886B0 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     IPsecUninitializeSACache @ 0x1C018DB08 (IPsecUninitializeSACache.c)
 */

unsigned __int64 __fastcall IPsecFwDereferenceFlowContext(void **a1)
{
  unsigned __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)*a1 + 4, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
  {
    IPsecUninitializeSACache();
    result = WfpPoolFree(a1);
  }
  *a1 = 0LL;
  return result;
}
