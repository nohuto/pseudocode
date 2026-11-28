/*
 * XREFs of ?GetClassID@COtherUsersFolder@@UEAAJPEAU_GUID@@@Z @ 0x1801787D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COtherUsersFolder::GetClassID(COtherUsersFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_OtherUsersFolder;
  return result;
}
