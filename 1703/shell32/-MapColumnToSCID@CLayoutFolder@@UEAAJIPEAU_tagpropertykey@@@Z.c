/*
 * XREFs of ?MapColumnToSCID@CLayoutFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18029B3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::MapColumnToSCID(CLayoutFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_180529CB0, 1u, a2, a3);
}
