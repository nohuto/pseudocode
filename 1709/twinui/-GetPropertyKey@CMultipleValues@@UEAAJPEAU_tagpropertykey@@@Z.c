/*
 * XREFs of ?GetPropertyKey@CMultipleValues@@UEAAJPEAU_tagpropertykey@@@Z @ 0x1800B97A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultipleValues::GetPropertyKey(CMultipleValues *this, _tagpropertykey *pkey)
{
  *pkey = this->_key;
  return 0LL;
}
