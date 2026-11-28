/*
 * XREFs of ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z @ 0x18011E7C0
 * Callers:
 *     ?SetWindowTheme@CStaticPropertyControl@@UEAAJPEBG0@Z @ 0x18000E260 (-SetWindowTheme@CStaticPropertyControl@@UEAAJPEBG0@Z.c)
 *     ?SetWindowTheme@CPropertyControlBase@@W7EAAJPEBG0@Z @ 0x1801B25A0 (-SetWindowTheme@CPropertyControlBase@@W7EAAJPEBG0@Z.c)
 *     ?SetWindowTheme@CMVPEditControl@@UEAAJPEBG0@Z @ 0x18035D990 (-SetWindowTheme@CMVPEditControl@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1801079B4 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x180420524 (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 */

__int64 __fastcall CPropertyControlBase::SetWindowTheme(HLOCAL *this, char *a2, char *a3)
{
  wchar_t **v3; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  HWND v13; // rcx
  HWND v14; // rcx

  v3 = (wchar_t **)(this + 14);
  LocalFree(this[14]);
  v9 = -1LL;
  *v3 = 0LL;
  if ( a2 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)&a2[2 * v10] );
    _AllocStringWorker<CTLocalAllocPolicy>(v8, v7, a2, v10, 1LL, v3);
  }
  LocalFree(this[15]);
  this[15] = 0LL;
  if ( a3 )
  {
    do
      ++v9;
    while ( *(_WORD *)&a3[2 * v9] );
    _AllocStringWorker<CTLocalAllocPolicy>(v12, v11, a3, v9, 1LL, (wchar_t **)this + 15);
  }
  v13 = (HWND)this[6];
  if ( v13 )
    SetWindowTheme(v13, (LPCWSTR)a2, (LPCWSTR)a3);
  v14 = (HWND)this[7];
  if ( v14 )
    SetWindowTheme(v14, (LPCWSTR)a2, (LPCWSTR)a3);
  if ( (*((_BYTE *)this + 140) & 2) != 0 )
    CPropertyControlBase::_EnableTooltip((CPropertyControlBase *)(this - 8));
  return 0LL;
}
