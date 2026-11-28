/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1801A0C24
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18004D0E0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180188F30 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 */

char __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2> *this,
        wil_details_ServiceReportingKind index,
        unsigned int value,
        unsigned int addend)
{
  wil_details_ServiceReportingKind v5; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = value;
  v5 = index;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v5, 4uLL, &v6, 4uLL, addend);
}
