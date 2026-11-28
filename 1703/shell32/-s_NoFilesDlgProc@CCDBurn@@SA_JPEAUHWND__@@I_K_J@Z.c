/*
 * XREFs of ?s_NoFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801B8A90
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801B69C4 (-_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 *     ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z @ 0x1801B8950 (-s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z.c)
 */

__int64 __fastcall CCDBurn::s_NoFilesDlgProc(HWND a1, int a2, __int64 a3, __int64 a4)
{
  CCDBurn *v7; // rcx
  __int64 result; // rax
  HWND Parent; // rax
  HWND DlgItem; // rax

  CCDBurn::s_GetCDBurn(a1, a2, a4);
  if ( a2 == 78 )
  {
    if ( *(_DWORD *)(a4 + 16) != -208 )
    {
      result = 0LL;
      if ( *(_DWORD *)(a4 + 16) != -200 )
        return result;
      Parent = GetParent(a1);
      DlgItem = GetDlgItem(Parent, 2);
      EnableWindow(DlgItem, 0);
      PostMessageW(*(HWND *)a4, 0x470u, 0LL, 4LL);
    }
  }
  else
  {
    result = 0LL;
    if ( a2 != 272 )
      return result;
    CCDBurn::_SetupFirstPage(v7, a1, 0);
  }
  return 1LL;
}
