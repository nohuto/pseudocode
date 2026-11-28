/*
 * XREFs of ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z @ 0x1802AFED8
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800F4BB0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     SHCreateLinksEx @ 0x1802E1780 (SHCreateLinksEx.c)
 */

__int64 __fastcall CDefFolderMenu::_ProcessLink(CDefFolderMenu *this, HWND a2, const unsigned __int16 *a3, __int16 a4)
{
  unsigned int v4; // r10d

  v4 = a3 != 0LL ? 1 : 3;
  if ( ((a3 != 0LL ? 1 : 3) & 2) != 0 && (a4 & 0x400) == 0 )
    v4 |= 4u;
  SHCreateLinksEx(a2, v4, 0LL, 0);
  return 0LL;
}
