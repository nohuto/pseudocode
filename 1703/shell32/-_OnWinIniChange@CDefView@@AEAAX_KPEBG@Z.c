/*
 * XREFs of ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x18003D1B0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003C928 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x18003B79C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18003C5C0 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x18003D294 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180041E44 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801C1F0C (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801D4374 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 */

void __fastcall CDefView::_OnWinIniChange(CDefView *this, unsigned __int64 a2, const unsigned __int16 *a3)
{
  __int64 v6; // r8
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // r9
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  int v15; // eax
  struct IShellItem *v16; // [rsp+40h] [rbp-38h] BYREF

  if ( a3 )
  {
    if ( !StrCmpICW(a3, L"VisualEffects")
      || !StrCmpICW(a3, L"ShellState")
      || !StrCmpICW(a3, L"ShowRecent")
      || !StrCmpICW(a3, L"ShowFrequent") )
    {
      CDefView::_RefreshView((__int64)this, 0, v6);
    }
    if ( !StrCmpICW(a3, L"SearchOptions") )
    {
      CDefView::_ApplySettings(this, 0, 0);
      if ( *((_QWORD *)this + 134) )
      {
        v16 = 0LL;
        if ( (int)GetScopeFromSearch(*((struct IShellItem **)this + 91), &v16) >= 0 )
        {
          CoTaskMemFree(0LL);
          v9 = *((_QWORD *)this + 134);
          v10 = -1LL;
          v11 = -1LL;
          do
            ++v11;
          while ( *(_WORD *)(v9 + 2 * v11) );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v8, v7, v9, v11) >= 0 )
          {
            CoTaskMemFree(0LL);
            v14 = *((_QWORD *)this + 136);
            do
              ++v10;
            while ( *(_WORD *)(v14 + 2 * v10) );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v10) >= 0 )
            {
              v15 = CDefView::_SetTextFilter(this, 0LL, 0LL, 1LL);
              *((_DWORD *)this + 220) = 0;
              if ( v15 >= 0 )
              {
                SafeRelease<IUpdatableItemSet>((__int64 *)this + 91);
                ((void (__fastcall *)(struct IShellItem *, GUID *, char *))v16->lpVtbl->QueryInterface)(
                  v16,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (char *)this + 728);
                CDefView::_SearchOnTextFilter(this);
              }
            }
            CoTaskMemFree(0LL);
          }
          CoTaskMemFree(0LL);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v16);
      }
    }
  }
  if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
    CDefView::_OnWinIniChangeDesktop(this, a2, a3);
}
