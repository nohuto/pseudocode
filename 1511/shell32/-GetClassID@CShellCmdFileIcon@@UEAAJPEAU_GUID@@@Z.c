/*
 * XREFs of ?GetClassID@CShellCmdFileIcon@@UEAAJPEAU_GUID@@@Z @ 0x18017A8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellCmdFileIcon::GetClassID(CShellCmdFileIcon *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_CmdFileIcon;
  return result;
}
