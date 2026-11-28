/*
 * XREFs of ?CanReportByType@CScenarioDef@Diagnostics@Microsoft@@UEBA_NW4ReservedStateOrdinal@@@Z @ 0x180067250
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18005F9C0 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?CanReportByType@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBA_NW4ReservedStateOrdinal@@@Z @ 0x180067200 (-CanReportByType@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBA_NW4ReservedStateOrdinal@@@.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CScenarioDef::CanReportByType(_DWORD *a1, unsigned __int8 a2)
{
  int v2; // eax
  char v3; // r8
  char v5; // r10
  int v6; // eax
  char v7; // r9
  int v8; // eax
  char v9; // dl

  v2 = a1[87];
  v3 = 0;
  if ( v2 == -1 || (v5 = 0, a1[86] < v2) )
    v5 = 1;
  v6 = a1[89];
  if ( v6 == -1 || (v7 = 0, a1[88] < v6) )
    v7 = 1;
  v8 = a1[91];
  if ( v8 == -1 || (v9 = 0, a1[90] < v8) )
    v9 = 1;
  switch ( a2 )
  {
    case 0xFBu:
      return v7;
    case 0xFCu:
      return v9;
    case 0xFDu:
      return v5;
  }
  if ( a2 != 255 )
    return 0;
  if ( v5 || v7 || v9 )
    return 1;
  return v3;
}
