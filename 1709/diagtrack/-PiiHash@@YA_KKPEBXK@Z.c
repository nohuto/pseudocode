/*
 * XREFs of ?PiiHash@@YA_KKPEBXK@Z @ 0x1800611A0
 * Callers:
 *     _lambda_48ba080070984f47922bff1d63cd1841_::operator() @ 0x180046258 (_lambda_48ba080070984f47922bff1d63cd1841_--operator().c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801238B8 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180138558 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z @ 0x180139EEC (-ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x180061B0C (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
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
