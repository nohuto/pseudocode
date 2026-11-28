/*
 * XREFs of ??0ValueTypePair@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_TDH_IN_TYPE@@@Z @ 0x18002FAC4
 * Callers:
 *     ?ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180030314 (-ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJsonVal.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

_DWORD *__fastcall ValueTypePair::ValueTypePair(_DWORD *a1, void *a2, int a3)
{
  _DWORD *result; // rax

  std::wstring::wstring(a1, a2);
  result = a1;
  a1[8] = a3;
  return result;
}
