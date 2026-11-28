/*
 * XREFs of ??$ModifyFeatureData@V_lambda_1e73f40952ee841e84c920be3ee357be_@@@details@wil@@YA_NAEATFeaturePropertyCache@01@$$QEAV_lambda_1e73f40952ee841e84c920be3ee357be_@@@Z @ 0x18034E060
 * Callers:
 *     ?RecordUsageInPropertyCache@details@wil@@YA?AURecordUsageResult@12@AEATFeaturePropertyCache@12@W4ServiceReportingKind@12@I@Z @ 0x1800D8008 (-RecordUsageInPropertyCache@details@wil@@YA-AURecordUsageResult@12@AEATFeaturePropertyCache@12@W.c)
 * Callees:
 *     _lambda_1e73f40952ee841e84c920be3ee357be_::operator() @ 0x18034E1C8 (_lambda_1e73f40952ee841e84c920be3ee357be_--operator().c)
 */

char __fastcall wil::details::ModifyFeatureData<_lambda_1e73f40952ee841e84c920be3ee357be_>(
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
    if ( !(unsigned __int8)lambda_1e73f40952ee841e84c920be3ee357be_::operator()(a2, &v6) )
      break;
    if ( v4 == _InterlockedCompareExchange(a1, v6, v4) )
      return 1;
  }
  return 0;
}
