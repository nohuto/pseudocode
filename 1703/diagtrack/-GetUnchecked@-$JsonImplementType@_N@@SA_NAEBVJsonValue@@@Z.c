/*
 * XREFs of ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180069AEC
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x18004B5B0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18004C0B0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?ShouldForceEscalationUpload@CScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801158DC (-ShouldForceEscalationUpload@CScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180157264 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 * Callees:
 *     <none>
 */

bool __fastcall JsonImplementType<bool>::GetUnchecked(__int64 a1)
{
  unsigned __int64 v1; // r8
  bool result; // al
  bool v3; // zf

  v1 = (2 * (unsigned __int64)(*(_DWORD *)(a1 + 4) & 0xFFFFFF) + 15) >> 2;
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    v3 = *(_BYTE *)(a1 + 4 * v1) == 0;
  }
  else
  {
    result = 0;
    if ( *(_DWORD *)(a1 + 8) != 4 )
      return result;
    v3 = *(_DWORD *)(a1 + 4 * v1) == 0;
  }
  return !v3;
}
