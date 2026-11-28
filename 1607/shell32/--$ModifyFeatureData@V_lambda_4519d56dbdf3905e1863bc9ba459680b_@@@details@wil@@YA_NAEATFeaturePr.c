/*
 * XREFs of ??$ModifyFeatureData@V_lambda_4519d56dbdf3905e1863bc9ba459680b_@@@details@wil@@YA_NAEATFeaturePropertyCache@01@$$QEAV_lambda_4519d56dbdf3905e1863bc9ba459680b_@@@Z @ 0x1802AAC3C
 * Callers:
 *     ?RecordUsageInPropertyCache@details@wil@@YA?AURecordUsageResult@12@AEATFeaturePropertyCache@12@W4ServiceReportingKind@12@I@Z @ 0x18003C4AC (-RecordUsageInPropertyCache@details@wil@@YA-AURecordUsageResult@12@AEATFeaturePropertyCache@12@W.c)
 * Callees:
 *     _lambda_4519d56dbdf3905e1863bc9ba459680b_::operator() @ 0x1802AB878 (_lambda_4519d56dbdf3905e1863bc9ba459680b_--operator().c)
 */

char __fastcall wil::details::ModifyFeatureData<_lambda_4519d56dbdf3905e1863bc9ba459680b_>(
        volatile signed __int32 *a1,
        __int64 a2)
{
  signed __int32 v4; // esi
  volatile signed __int32 v6; // [rsp+30h] [rbp+8h] BYREF

  while ( 1 )
  {
    v6 = *a1;
    v6 = *a1;
    v4 = v6;
    if ( !(unsigned __int8)lambda_4519d56dbdf3905e1863bc9ba459680b_::operator()(a2, &v6) )
      break;
    if ( v4 == _InterlockedCompareExchange(a1, v6, v4) )
      return 1;
  }
  return 0;
}
