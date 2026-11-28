/*
 * XREFs of ?GetPropertyKey@CFilterCondition@@UEAAJPEAU_tagpropertykey@@@Z @ 0x1800CE910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterCondition::GetPropertyKey(CFilterCondition *this, _tagpropertykey *pkey)
{
  *pkey = this->_key;
  return 0LL;
}
