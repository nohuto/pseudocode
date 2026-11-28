/*
 * XREFs of ?GetShortName@ITriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801582A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180040BB0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

const void **__fastcall Microsoft::Diagnostics::ITriggerInst::GetShortName(__int64 a1, const void **a2)
{
  const void **FullyQualifiedName; // rax

  FullyQualifiedName = (const void **)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1);
  std::wstring::wstring(a2, FullyQualifiedName);
  return a2;
}
