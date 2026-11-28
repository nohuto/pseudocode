/*
 * XREFs of ?GetRealLocations@CFolderShortcut@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803526B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x180353FE0 (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetRealLocations(CFolderShortcut *this, struct IShellItemArray **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CFolderShortcut::_GetTargetIDList((CFolderShortcut *)((char *)this - 112), 0);
  if ( (int)result >= 0 )
    return STORAGE_SHCreateShellItemArrayFromIDLists(1LL, (char *)this + 32, a2);
  return result;
}
