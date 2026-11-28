/*
 * XREFs of ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800B7AC4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800B424C (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800B5E70 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800B6D68 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800B7BB0 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180280E74 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x18028D66C (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 */

void __fastcall CDefView::_OnWinIniChange(CDefView *this, unsigned __int64 a2, const unsigned __int16 *a3)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  const WCHAR *v9; // r8
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  const WCHAR *v14; // r8
  int v15; // eax
  __int64 v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+20h] [rbp-58h]
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID v19; // [rsp+38h] [rbp-40h] BYREF
  struct IShellItem *v20; // [rsp+40h] [rbp-38h] BYREF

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
        v20 = 0LL;
        if ( (int)GetScopeFromSearch(*((struct IShellItem **)this + 91), &v20) >= 0 )
        {
          v19 = 0LL;
          CoTaskMemFree(0LL);
          v9 = (const WCHAR *)*((_QWORD *)this + 134);
          v10 = -1LL;
          v11 = -1LL;
          do
            ++v11;
          while ( v9[v11] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v8, v7, v9, v11, v16, (char **)&v19) >= 0 )
          {
            pv = 0LL;
            CoTaskMemFree(0LL);
            v14 = (const WCHAR *)*((_QWORD *)this + 136);
            do
              ++v10;
            while ( v14[v10] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v10, v17, (char **)&pv) >= 0 )
            {
              v15 = CDefView::_SetTextFilter((__int64)this, (const WCHAR *)v19, (const WCHAR *)pv, 1);
              *((_DWORD *)this + 220) = 0;
              if ( v15 >= 0 )
              {
                SafeRelease<IShellItemArray>((__int64 *)this + 91);
                ((void (__fastcall *)(struct IShellItem *, GUID *, char *))v20->lpVtbl->QueryInterface)(
                  v20,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (char *)this + 728);
                CDefView::_SearchOnTextFilter(this);
              }
            }
            CoTaskMemFree(pv);
          }
          CoTaskMemFree(v19);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v20);
      }
    }
  }
  if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
    CDefView::_OnWinIniChangeDesktop(this, a2, a3);
}
