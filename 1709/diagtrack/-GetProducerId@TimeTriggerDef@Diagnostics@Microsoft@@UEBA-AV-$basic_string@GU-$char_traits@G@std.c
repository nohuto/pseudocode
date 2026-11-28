/*
 * XREFs of ?GetProducerId@TimeTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180134CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::TimeTriggerDef::GetProducerId(__int64 a1, char *a2)
{
  std::wstring::wstring(a2, L"time_{B3E1148C-2EA2-4B09-B8AF-8753B4455906}");
  return a2;
}
