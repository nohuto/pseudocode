/*
 * XREFs of ??$_Remove_if@PEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V_lambda_0577d4a3d534f983cd367db2c794dff7_@@@std@@YAPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@0@PEAV10@0V_lambda_0577d4a3d534f983cd367db2c794dff7_@@@Z @ 0x1800F0FA0
 * Callers:
 *     ?RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@_K@Z @ 0x1800F319C (-RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ??$?4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@1@@Z @ 0x18007D3FC (--$-4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@-$shared_ptr@VIScenarioDef@Diagnostics@Mi.c)
 */

_QWORD *__fastcall std::_Remove_if<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *,_lambda_0577d4a3d534f983cd367db2c794dff7_>(
        _QWORD *a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 *v3; // rbx
  _QWORD *i; // rdi
  _QWORD *v6; // rcx
  _QWORD *v8; // [rsp+40h] [rbp+18h]

  v8 = a3;
  v3 = a1 + 2;
  for ( i = a1; v3 != a2; v3 += 2 )
  {
    if ( *(_QWORD *)(*v3 + 16) != *a3 )
    {
      v6 = i;
      i += 2;
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
        v6,
        v3);
      a3 = v8;
    }
  }
  return i;
}
