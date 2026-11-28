/*
 * XREFs of ?GetClassID@CHomeGroupUserGroupedFolder@@UEAAJPEAU_GUID@@@Z @ 0x180180F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::GetClassID(CHomeGroupUserGroupedFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_HomeGroupUserGroupedFolder;
  return result;
}
