/*
 * XREFs of ?GetClassID@CAssocProgidElement@@MEAAJPEAU_GUID@@@Z @ 0x1800A4670
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18009C304 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocProgidElement::GetClassID(CAssocProgidElement *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AssocProgidElement;
  return result;
}
