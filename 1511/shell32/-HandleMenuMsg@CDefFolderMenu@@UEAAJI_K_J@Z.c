/*
 * XREFs of ?HandleMenuMsg@CDefFolderMenu@@UEAAJI_K_J@Z @ 0x180250F40
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleMenuMsg2@CDefFolderMenu@@UEAAJI_K_JPEA_J@Z @ 0x180250D80 (-HandleMenuMsg2@CDefFolderMenu@@UEAAJI_K_JPEA_J@Z.c)
 */

__int64 __fastcall CDefFolderMenu::HandleMenuMsg(CDefFolderMenu *this, unsigned int a2, HMENU a3, HMENU a4)
{
  return CDefFolderMenu::HandleMenuMsg2(this, a2, a3, a4, 0LL);
}
