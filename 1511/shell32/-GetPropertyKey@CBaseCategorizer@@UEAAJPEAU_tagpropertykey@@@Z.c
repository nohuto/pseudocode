/*
 * XREFs of ?GetPropertyKey@CBaseCategorizer@@UEAAJPEAU_tagpropertykey@@@Z @ 0x180176360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseCategorizer::GetPropertyKey(CBaseCategorizer *this, struct _tagpropertykey *a2)
{
  *a2 = *(struct _tagpropertykey *)((char *)this + 8);
  return 0LL;
}
