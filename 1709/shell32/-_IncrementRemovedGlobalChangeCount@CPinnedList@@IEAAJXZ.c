/*
 * XREFs of ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x1803F1A58
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802B5AF0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x180332D80 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ @ 0x18002BEE8 (-_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B39B8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall CPinnedList::_IncrementRemovedGlobalChangeCount(CPinnedList *this)
{
  __int64 result; // rax
  BYTE v2[24]; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)v2 = CPinnedList::_GetRemovedGlobalChangeCount(this) + 1;
  result = _RegSetKeyValue(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
             L"FavoritesRemovedChanges",
             4u,
             v2,
             4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
