/*
 * XREFs of ?GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180138B40
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AsimovSyntheticType@@@Z @ 0x180138B00 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CAAEBV-$basic_string@GU-$char_tr.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetProducerId(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(*(_BYTE *)(a1 + 40));
  std::wstring::wstring(a2);
  return a2;
}
