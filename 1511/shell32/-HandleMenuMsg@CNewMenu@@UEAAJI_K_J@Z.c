/*
 * XREFs of ?HandleMenuMsg@CNewMenu@@UEAAJI_K_J@Z @ 0x1804B1480
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z @ 0x1804B1440 (-HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z.c)
 */

__int64 __fastcall CNewMenu::HandleMenuMsg(CNewMenu *this, int a2, HMENU a3, __int64 a4)
{
  return CNewMenu::HandleMenuMsg2(this, a2, a3, a4, 0LL);
}
