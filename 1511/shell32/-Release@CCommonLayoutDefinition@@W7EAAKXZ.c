/*
 * XREFs of ?Release@CCommonLayoutDefinition@@W7EAAKXZ @ 0x18017C460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonLayoutDefinition::Release(__int64 a1)
{
  return CPostBootReminder::Release((CPostBootReminder *)(a1 - 8));
}
