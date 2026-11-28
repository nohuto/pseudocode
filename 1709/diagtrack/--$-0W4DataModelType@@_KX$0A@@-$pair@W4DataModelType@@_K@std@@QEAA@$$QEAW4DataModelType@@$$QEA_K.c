/*
 * XREFs of ??$?0W4DataModelType@@_KX$0A@@?$pair@W4DataModelType@@_K@std@@QEAA@$$QEAW4DataModelType@@$$QEA_K@Z @ 0x1800CF7B8
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D1760 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV-$share.c)
 * Callees:
 *     ??$forward@_K@std@@YA$$QEA_KAEA_K@Z @ 0x180020B2C (--$forward@_K@std@@YA$$QEA_KAEA_K@Z.c)
 */

__int64 __fastcall std::pair<enum DataModelType,unsigned __int64>::pair<enum DataModelType,unsigned __int64>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 result; // rax

  *(_BYTE *)a1 = *a2;
  v4 = *(_QWORD *)std::forward<unsigned __int64>(a3);
  result = a1;
  *(_QWORD *)(a1 + 8) = v4;
  return result;
}
