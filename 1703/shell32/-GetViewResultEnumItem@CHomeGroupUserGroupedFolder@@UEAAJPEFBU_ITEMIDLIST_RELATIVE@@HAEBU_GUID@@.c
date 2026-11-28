/*
 * XREFs of ?GetViewResultEnumItem@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803FD4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803FE48C (-_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@H.c)
 */

int __fastcall CHomeGroupUserGroupedFolder::GetViewResultEnumItem(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  return CHomeGroupUserGroupedFolder::_ConvertItem(
           (CHomeGroupUserGroupedFolder *)((char *)this - 72),
           FEM_VIEWRESULT,
           a2,
           a3,
           a4,
           a5);
}
