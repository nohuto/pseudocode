/*
 * XREFs of ?MapColumnToSCID@CTasksFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180312E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::MapColumnToSCID(CTasksFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_180529CF0, 4u, a2, a3);
}
