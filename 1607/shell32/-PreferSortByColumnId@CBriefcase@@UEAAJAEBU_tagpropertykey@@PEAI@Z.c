/*
 * XREFs of ?PreferSortByColumnId@CBriefcase@@UEAAJAEBU_tagpropertykey@@PEAI@Z @ 0x1803DDE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBriefcase::PreferSortByColumnId(
        CBriefcase *this,
        const struct _tagpropertykey *a2,
        unsigned int *a3)
{
  return PreferSortByColumnIdImpl(a2, (const struct COLUMN_INFO *)a2, (unsigned int)a3, a3);
}
