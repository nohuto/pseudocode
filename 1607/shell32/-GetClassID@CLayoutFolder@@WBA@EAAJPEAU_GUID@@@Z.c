/*
 * XREFs of ?GetClassID@CLayoutFolder@@WBA@EAAJPEAU_GUID@@@Z @ 0x1801B6830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CLayoutFolder::GetClassID((CLayoutFolder *)(a1 - 16), a2);
}
