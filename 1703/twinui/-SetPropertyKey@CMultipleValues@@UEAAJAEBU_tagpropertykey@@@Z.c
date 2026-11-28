/*
 * XREFs of ?SetPropertyKey@CMultipleValues@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1800CED50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultipleValues::SetPropertyKey(CMultipleValues *this, const _tagpropertykey *key)
{
  this->_key = *key;
  return 0LL;
}
