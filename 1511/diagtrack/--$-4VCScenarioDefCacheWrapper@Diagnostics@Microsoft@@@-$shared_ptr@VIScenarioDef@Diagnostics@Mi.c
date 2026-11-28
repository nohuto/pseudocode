/*
 * XREFs of ??$?4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@1@@Z @ 0x1800627E4
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180061D20 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 * Callees:
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 */

__int64 *__fastcall std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // r9
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a2;
  *a2 = 0LL;
  v4 = a2[1];
  a2[1] = 0LL;
  v5 = a1[1];
  a1[1] = v4;
  v8[1] = v5;
  v6 = *a1;
  *a1 = v2;
  v8[0] = v6;
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)v8);
  return a1;
}
