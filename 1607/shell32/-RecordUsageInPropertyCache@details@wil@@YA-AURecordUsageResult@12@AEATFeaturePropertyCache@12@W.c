/*
 * XREFs of ?RecordUsageInPropertyCache@details@wil@@YA?AURecordUsageResult@12@AEATFeaturePropertyCache@12@W4ServiceReportingKind@12@I@Z @ 0x18003C4AC
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x18003C438 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 * Callees:
 *     ??$ModifyFeatureData@V_lambda_25b7b0baa7e97e5c130c25ce4692a5d7_@@@details@wil@@YA_NAEATFeaturePropertyCache@01@$$QEAV_lambda_25b7b0baa7e97e5c130c25ce4692a5d7_@@@Z @ 0x18003C588 (--$ModifyFeatureData@V_lambda_25b7b0baa7e97e5c130c25ce4692a5d7_@@@details@wil@@YA_NAEATFeaturePr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$ModifyFeatureData@V_lambda_1e73f40952ee841e84c920be3ee357be_@@@details@wil@@YA_NAEATFeaturePropertyCache@01@$$QEAV_lambda_1e73f40952ee841e84c920be3ee357be_@@@Z @ 0x1802AABDC (--$ModifyFeatureData@V_lambda_1e73f40952ee841e84c920be3ee357be_@@@details@wil@@YA_NAEATFeaturePr.c)
 *     ??$ModifyFeatureData@V_lambda_4519d56dbdf3905e1863bc9ba459680b_@@@details@wil@@YA_NAEATFeaturePropertyCache@01@$$QEAV_lambda_4519d56dbdf3905e1863bc9ba459680b_@@@Z @ 0x1802AAC3C (--$ModifyFeatureData@V_lambda_4519d56dbdf3905e1863bc9ba459680b_@@@details@wil@@YA_NAEATFeaturePr.c)
 */

__int64 __fastcall wil::details::RecordUsageInPropertyCache(__int64 a1, __int64 a2, unsigned __int8 a3, int a4)
{
  int v5; // ecx
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  int *v8; // [rsp+28h] [rbp-28h]
  int *v9; // [rsp+30h] [rbp-20h]
  int v10; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int8 v11; // [rsp+70h] [rbp+20h] BYREF
  int v12; // [rsp+78h] [rbp+28h] BYREF

  v12 = a4;
  v11 = a3;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  if ( !a3 )
    goto LABEL_20;
  if ( a3 == 1 )
  {
LABEL_19:
    v7 = a1;
    v8 = (int *)&v11;
    v9 = &v12;
    wil::details::ModifyFeatureData<_lambda_1e73f40952ee841e84c920be3ee357be_>(a2, &v7);
    return a1;
  }
  if ( a3 <= 3u )
    goto LABEL_8;
  if ( a3 == 4 )
  {
LABEL_20:
    v7 = a1;
    v8 = (int *)&v11;
    v9 = &v12;
    wil::details::ModifyFeatureData<_lambda_4519d56dbdf3905e1863bc9ba459680b_>(a2, &v7);
    return a1;
  }
  if ( a3 == 5 )
    goto LABEL_19;
  if ( (unsigned __int8)(a3 - 6) <= 1u )
  {
LABEL_8:
    v10 = 0;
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
        goto LABEL_13;
    }
    v10 = v5;
LABEL_13:
    v7 = a1;
    v8 = &v10;
    wil::details::ModifyFeatureData<_lambda_25b7b0baa7e97e5c130c25ce4692a5d7_>(a2, &v7);
    return a1;
  }
  *(_BYTE *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 4) = a4;
  return a1;
}
