/*
 * XREFs of ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x180138E80
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180137B48 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800CDA90 (DefSubclassProc.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x180138100 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x180138A14 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x180138E4C (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 */

LRESULT __fastcall CAutoComplete::_OnChar(CAutoComplete *this, WPARAM wParam, LPARAM lParam)
{
  int v4; // esi
  LRESULT v5; // rbp
  __int64 v8; // rax
  int v9; // ecx

  v4 = 0;
  v5 = 0LL;
  SysFreeString(*((BSTR *)this + 172));
  *((_QWORD *)this + 172) = 0LL;
  if ( wParam == 9 )
    return 0LL;
  v8 = *((_QWORD *)this + 8);
  if ( v8 && *(_DWORD *)(v8 + 24) )
    return DefSubclassProc(*((HWND *)this + 140), 0x102u, wParam, lParam);
  if ( (unsigned __int16)wParam <= 0x1Bu && (v9 = 134226944, _bittest(&v9, wParam)) || (_WORD)wParam == 127 )
  {
    CAutoComplete::_StopSearch((unsigned __int16 **)this);
    CAutoComplete::_HideDropDown(this);
  }
  else
  {
    v5 = DefSubclassProc(*((HWND *)this + 140), 0x102u, wParam, lParam);
    if ( (_WORD)wParam != 3 )
    {
      LOBYTE(v4) = (_WORD)wParam != 8;
      CAutoComplete::_StartCompletion((struct _DPA **)this, v4, 0);
    }
  }
  return v5;
}
