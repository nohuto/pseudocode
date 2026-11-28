/*
 * XREFs of ?EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180429250
 * Callers:
 *     <none>
 * Callees:
 *     ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180429290 (-FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CSendToMenu::EnterFolder(CSendToMenu *this, struct IShellFolder *a2, const struct _ITEMID_CHILD *a3)
{
  __int64 result; // rax

  if ( ++*((_DWORD *)this + 16) == 1 )
  {
    result = 0LL;
    if ( !*((_QWORD *)this - 4) || !*((_QWORD *)this + 5) || *((_DWORD *)this + 6) >= 0x2Eu )
      return 2147943623LL;
  }
  else
  {
    return CSendToMenu::FoundItem(this, a2, a3);
  }
  return result;
}
