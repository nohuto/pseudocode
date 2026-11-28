/*
 * XREFs of ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z @ 0x180452E80
 * Callers:
 *     ?SearchOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180452F10 (-SearchOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x180452FBC (-_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x180453148 (-_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z @ 0x180453294 (-_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z.c)
 */

__int64 __fastcall CSearchPropSheet::DialogProc(CSearchPropSheet *this, HWND a2, int a3, int a4, __int64 a5)
{
  unsigned int v5; // r10d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d

  v5 = 0;
  v7 = a3 - 2;
  if ( !v7 )
  {
    if ( *(_QWORD *)this )
      *(_QWORD *)this = 0LL;
    return 1;
  }
  v8 = v7 - 76;
  if ( v8 )
  {
    v9 = v8 - 194;
    if ( !v9 )
    {
      *(_QWORD *)this = a2;
      CSearchPropSheet::_InitializeAdvSearchDlg(this);
      SetFocus(a2);
      return 1;
    }
    if ( v9 == 1 && !HIWORD(a4) )
    {
      CSearchPropSheet::_UpdateAdvSearchDlg(this, (unsigned __int16)a4);
      return 1;
    }
  }
  else if ( *(_DWORD *)(a5 + 16) == -202 )
  {
    if ( *(_QWORD *)this )
      CSearchPropSheet::_SaveAdvSearchDlg(this);
    return 1;
  }
  return v5;
}
