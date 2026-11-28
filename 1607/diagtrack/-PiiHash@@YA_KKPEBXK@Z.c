/*
 * XREFs of ?PiiHash@@YA_KKPEBXK@Z @ 0x180093094
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     _lambda_82b32b9f0bcebb18aba8c22d2f02df46_::operator() @ 0x18008A25C (_lambda_82b32b9f0bcebb18aba8c22d2f02df46_--operator().c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FDB10 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z @ 0x180102D8C (-ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x1800930E4 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 */

unsigned __int64 __fastcall PiiHash(unsigned int a1, const void *a2, unsigned int a3)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  v5[0] = a1;
  v6 = a1;
  SpookyHash::Hash128(a2, a3, &v6, v5);
  result = v6;
  if ( a3 < 0x10 )
    return v6 >> (63 - 4 * (unsigned __int8)a3);
  return result;
}
