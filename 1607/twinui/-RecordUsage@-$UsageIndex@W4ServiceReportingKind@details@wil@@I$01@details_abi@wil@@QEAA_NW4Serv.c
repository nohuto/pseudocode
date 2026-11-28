/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4ServiceReportingKind@details@wil@@I$01@details_abi@wil@@QEAA_NW4ServiceReportingKind@details@3@II@Z @ 0x1802A79DC
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800D79E4 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x1800D8658 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1802746CC (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 */

char __fastcall wil::details_abi::UsageIndex<enum wil::details::ServiceReportingKind,unsigned int,2>::RecordUsage(
        DirectUI **a1,
        char a2,
        int a3,
        unsigned int a4)
{
  char v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  return wil::details_abi::RawUsageIndex::RecordUsage(a1, &v5, 1uLL, &v6, 4uLL, a4);
}
