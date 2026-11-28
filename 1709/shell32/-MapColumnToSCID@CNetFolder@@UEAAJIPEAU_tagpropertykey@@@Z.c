/*
 * XREFs of ?MapColumnToSCID@CNetFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180341770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolder::MapColumnToSCID(CNetFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_18052A100, 6u, a2, a3);
}
