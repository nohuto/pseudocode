/*
 * XREFs of ?GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801296F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetNamespace(__int64 a1)
{
  LOBYTE(a1) = *(_BYTE *)(a1 + 448);
  return Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(a1);
}
