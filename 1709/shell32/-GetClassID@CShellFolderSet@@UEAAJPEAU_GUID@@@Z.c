/*
 * XREFs of ?GetClassID@CShellFolderSet@@UEAAJPEAU_GUID@@@Z @ 0x1800D32D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderSet::GetClassID(CShellFolderSet *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ShellFolderSet;
  return result;
}
