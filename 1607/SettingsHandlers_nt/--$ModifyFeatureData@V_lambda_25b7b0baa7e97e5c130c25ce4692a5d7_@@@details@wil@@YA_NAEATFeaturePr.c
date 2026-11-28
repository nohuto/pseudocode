/*
 * XREFs of ??$ModifyFeatureData@V_lambda_25b7b0baa7e97e5c130c25ce4692a5d7_@@@details@wil@@YA_NAEATFeaturePropertyCache@01@$$QEAV_lambda_25b7b0baa7e97e5c130c25ce4692a5d7_@@@Z @ 0x1800CB384
 * Callers:
 *     ?RecordUsageInPropertyCache@details@wil@@YA?AURecordUsageResult@12@AEATFeaturePropertyCache@12@W4ServiceReportingKind@12@I@Z @ 0x1800D1920 (-RecordUsageInPropertyCache@details@wil@@YA-AURecordUsageResult@12@AEATFeaturePropertyCache@12@W.c)
 * Callees:
 *     <none>
 */

char __fastcall wil::details::ModifyFeatureData<_lambda_25b7b0baa7e97e5c130c25ce4692a5d7_>(
        volatile signed __int32 *a1,
        __int64 a2)
{
  signed __int32 v2; // r10d
  volatile signed __int32 v4; // [rsp+8h] [rbp+8h]
  signed __int32 v5; // [rsp+8h] [rbp+8h]

  while ( 1 )
  {
    v4 = *a1;
    v2 = *a1;
    **(_BYTE **)a2 = 0;
    if ( (v4 & **(_DWORD **)(a2 + 8)) == **(_DWORD **)(a2 + 8) )
      break;
    v5 = v4 | **(_DWORD **)(a2 + 8);
    if ( (v5 & 0x80000000) == 0 )
    {
      v5 |= 0x80000000;
      **(_BYTE **)a2 = 1;
    }
    if ( v2 == _InterlockedCompareExchange(a1, v5, v2) )
      return 1;
  }
  return 0;
}
