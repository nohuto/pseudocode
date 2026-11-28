/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4ServiceReportingKind@details@wil@@I$0A@@details_abi@wil@@QEAA_NW4ServiceReportingKind@details@3@II@Z @ 0x18003B5A8
 * Callers:
 *     ?RecordFeatureUsage@FeatureStateData@details_abi@wil@@QEAA_NIW4ServiceReportingKind@details@3@_K@Z @ 0x18003B000 (-RecordFeatureUsage@FeatureStateData@details_abi@wil@@QEAA_NIW4ServiceReportingKind@details@3@_K.c)
 * Callees:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18003BA58 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

bool __fastcall wil::details_abi::UsageIndex<enum wil::details::ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::RawUsageIndex *a1,
        char a2,
        int a3)
{
  _BYTE v4[8]; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h] BYREF

  v4[0] = a2;
  v5 = a3;
  return wil::details_abi::RawUsageIndex::RecordUsage(a1, v4, 1uLL, &v5, 4uLL, 1u);
}
