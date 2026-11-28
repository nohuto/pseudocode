/*
 * XREFs of ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180086EA0
 * Callers:
 *     ?ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180030314 (-ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJsonVal.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18003F1F0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?ShouldForceEscalationUpload@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D4500 (-ShouldForceEscalationUpload@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180078B2C (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

bool __fastcall JsonImplementType<bool>::GetUnchecked(JsonValue *a1)
{
  char *v1; // rdx
  bool result; // al
  bool v3; // zf
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = JsonValue::Data(a1, &v4);
  result = 0;
  if ( v4 == 1 )
  {
    v3 = *v1 == 0;
  }
  else
  {
    if ( v4 != 4 )
      return result;
    v3 = *(_DWORD *)v1 == 0;
  }
  return !v3;
}
