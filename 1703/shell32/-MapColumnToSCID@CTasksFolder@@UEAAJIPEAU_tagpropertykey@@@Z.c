/*
 * XREFs of ?MapColumnToSCID@CTasksFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180315290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::MapColumnToSCID(CTasksFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_18052AA80, 4u, a2, a3);
}
