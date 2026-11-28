/*
 * XREFs of ?MapColumnToSCID@CLayoutFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180297C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::MapColumnToSCID(CLayoutFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_180528EE0, 1u, a2, a3);
}
