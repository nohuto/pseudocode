/*
 * XREFs of ?CanEscalateByType@CScenarioDef@Diagnostics@Microsoft@@UEAA_NW4ReservedStateOrdinal@@@Z @ 0x180041500
 * Callers:
 *     ?CanEscalateByType@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA_NW4ReservedStateOrdinal@@@Z @ 0x1800414B0 (-CanEscalateByType@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA_NW4ReservedStateOrdinal@.c)
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18005F9C0 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CScenarioDef::CanEscalateByType(__int64 a1, unsigned __int8 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  int v3; // ebx
  int v5; // eax
  char v6; // bl
  int v8; // eax
  bool v9; // cc
  int v10; // eax

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 248);
  v3 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 248));
  switch ( v3 )
  {
    case 251:
      goto LABEL_12;
    case 252:
      goto LABEL_9;
    case 253:
      v10 = *(_DWORD *)(a1 + 292);
      if ( v10 == -1 )
        goto LABEL_6;
      v9 = *(_DWORD *)(a1 + 288) < v10;
LABEL_11:
      if ( !v9 )
        goto LABEL_12;
      goto LABEL_6;
  }
  if ( v3 != 255 )
  {
LABEL_12:
    v6 = 0;
    goto LABEL_7;
  }
  v5 = *(_DWORD *)(a1 + 292);
  if ( v5 != -1 && *(_DWORD *)(a1 + 288) >= v5 )
  {
LABEL_9:
    v8 = *(_DWORD *)(a1 + 316);
    if ( v8 == -1 )
      goto LABEL_6;
    v9 = *(_DWORD *)(a1 + 312) < v8;
    goto LABEL_11;
  }
LABEL_6:
  v6 = 1;
LABEL_7:
  LeaveCriticalSection(v2);
  return v6;
}
