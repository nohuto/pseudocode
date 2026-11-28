/*
 * XREFs of ?RecordUsageInPropertyCache@details@wil@@YA?AURecordUsageResult@12@AEATFeaturePropertyCache@12@W4ServiceReportingKind@12@I@Z @ 0x1800D8008
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D7F9C (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 * Callees:
 *     ??$ModifyFeatureData@V_lambda_1e73f40952ee841e84c920be3ee357be_@@@details@wil@@YA_NAEATFeaturePropertyCache@01@$$QEAV_lambda_1e73f40952ee841e84c920be3ee357be_@@@Z @ 0x18034E060 (--$ModifyFeatureData@V_lambda_1e73f40952ee841e84c920be3ee357be_@@@details@wil@@YA_NAEATFeaturePr.c)
 *     ??$ModifyFeatureData@V_lambda_4519d56dbdf3905e1863bc9ba459680b_@@@details@wil@@YA_NAEATFeaturePropertyCache@01@$$QEAV_lambda_4519d56dbdf3905e1863bc9ba459680b_@@@Z @ 0x18034E0C0 (--$ModifyFeatureData@V_lambda_4519d56dbdf3905e1863bc9ba459680b_@@@details@wil@@YA_NAEATFeaturePr.c)
 */

__int64 __fastcall wil::details::RecordUsageInPropertyCache(
        __int64 a1,
        volatile signed __int32 *a2,
        unsigned __int8 a3,
        int a4)
{
  int v5; // ecx
  signed __int32 v6; // r8d
  int v7; // ecx
  int v9; // [rsp+20h] [rbp-40h]
  _QWORD v10[3]; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v11[4]; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 v12; // [rsp+70h] [rbp+10h]
  signed __int32 v13; // [rsp+70h] [rbp+10h]
  unsigned __int8 v14; // [rsp+80h] [rbp+20h] BYREF
  int v15; // [rsp+88h] [rbp+28h] BYREF

  v15 = a4;
  v14 = a3;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  if ( !a3 )
    goto LABEL_24;
  if ( a3 == 1 )
  {
LABEL_23:
    v10[0] = a1;
    v10[1] = &v14;
    v10[2] = &v15;
    wil::details::ModifyFeatureData<_lambda_1e73f40952ee841e84c920be3ee357be_>(a2, v10);
    return a1;
  }
  if ( a3 <= 3u )
    goto LABEL_4;
  if ( a3 == 4 )
  {
LABEL_24:
    v11[0] = a1;
    v11[1] = &v14;
    v11[2] = &v15;
    wil::details::ModifyFeatureData<_lambda_4519d56dbdf3905e1863bc9ba459680b_>(a2, v11);
    return a1;
  }
  if ( a3 == 5 )
    goto LABEL_23;
  if ( (unsigned __int8)(a3 - 6) > 1u )
  {
    *(_BYTE *)(a1 + 8) = a3;
    *(_DWORD *)(a1 + 4) = a4;
    return a1;
  }
LABEL_4:
  v9 = 0;
  switch ( a3 )
  {
    case 2u:
      v5 = 0x8000;
      break;
    case 3u:
      v5 = 0x20000;
      break;
    case 6u:
      v5 = 0x10000;
      break;
    case 7u:
      v5 = 0x40000;
      break;
    default:
      goto LABEL_7;
  }
  v9 = v5;
  do
  {
LABEL_7:
    v12 = *a2;
    v6 = *a2;
    v7 = *a2 & v9;
    *(_BYTE *)a1 = 0;
    if ( v7 == v9 )
      break;
    v13 = v12 | v9;
    if ( (v13 & 0x80000000) == 0 )
    {
      *(_BYTE *)a1 = 1;
      v13 |= 0x80000000;
    }
  }
  while ( v6 != _InterlockedCompareExchange(a2, v13, v6) );
  return a1;
}
