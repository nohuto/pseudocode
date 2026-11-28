/*
 * XREFs of ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180041E44
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x18003D1B0 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x18003E75C (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800393C0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x18003DF18 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003EB80 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180041390 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     FindIDListbyFilterFlags @ 0x1800461A4 (FindIDListbyFilterFlags.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B6718 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     SHLocalStrDupW @ 0x1800B6EF0 (SHLocalStrDupW.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800D1FD4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x1800D3084 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801C1F0C (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x1801C7544 (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x1801D4B88 (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180473CA4 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z @ 0x180473DE8 (-IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x180473E84 (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 *     TextToFilterEx @ 0x1804755B4 (TextToFilterEx.c)
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1804840C4 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 */

__int64 __fastcall CDefView::_SetTextFilter(unsigned __int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  LPCWCH *v4; // rsi
  int v9; // edi
  IUnknown *v11; // rcx
  const WCHAR *v12; // r8
  int v13; // edx
  __int64 v14; // rcx
  wil::TraceLoggingProvider *v15; // rax
  __int64 v16; // rdx
  int ScopeFromSearch; // eax
  __int64 v18; // rcx
  const char *v19; // rdi
  IUnknown *v20; // r15
  wil::TraceLoggingProvider *v21; // rax
  __int64 v22; // rcx
  FileExplorerTelemetry *v23; // rcx
  struct IShellItem *v24; // rdx
  wil::TraceLoggingProvider *v25; // rax
  __int64 v26; // rcx
  struct ICondition *v27; // rdx
  struct ICondition *v28; // rcx
  __int64 v29; // rcx
  struct ITravelEntry *v30; // rax
  struct IUnknown *v31; // rcx
  int v32; // eax
  LPVOID v33; // rcx
  struct ITravelEntry *v34; // rcx
  IUnknown *ppunk; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  struct ICondition *v37; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v38; // [rsp+48h] [rbp-28h] BYREF
  struct ITravelEntry *v39; // [rsp+50h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-18h] BYREF
  __int64 v41; // [rsp+60h] [rbp-10h] BYREF

  v4 = (LPCWCH *)(a1 + 1072);
  v9 = 0;
  punk = 0LL;
  if ( !*(_QWORD *)(a1 + 1072)
    && !*(_DWORD *)(a1 + 1096)
    && *(_QWORD *)(a1 + 544)
    && (int)FindIDListbyFilterFlags(*(IUnknown **)(a1 + 728)) >= 0 )
  {
    v11 = punk;
    *(_DWORD *)(a1 + 1096) = 1;
    ((void (__fastcall *)(IUnknown *, _QWORD, LPCWCH *))v11->lpVtbl[2].Release)(v11, 0LL, v4);
  }
  if ( !*a3 )
  {
    if ( *a2 && (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1304)) & 0x40000000) != 0 )
      goto LABEL_9;
    if ( !*a3 )
    {
LABEL_7:
      if ( (*a2 || *v4 && **v4) && (!*v4 || CompareStringOrdinal(a2, -1, *v4, -1, 0) != 2 || *v4 && !*a2) )
        goto LABEL_24;
      goto LABEL_9;
    }
  }
  v12 = *v4;
  if ( !*v4 || !*v12 || CompareStringOrdinal(a3, -1, v12, -1, 0) != 2 )
    goto LABEL_7;
LABEL_9:
  if ( a4 != 1 )
    goto LABEL_10;
LABEL_24:
  v13 = IsCurrentTravelEntryAutoNavigated(*(struct IUnknown **)(a1 + 144), &v39);
  v38 = 0LL;
  if ( *a2 )
  {
    v15 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FileExplorerLogging>::get(
                                         v14,
                                         lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    if ( !wil::TraceLoggingProvider::IsEnabled_(v15) || *v4 )
    {
LABEL_35:
      if ( !*a3 )
        a3 = a2;
      v9 = TextToFilterEx(a2, v16, a3, &v38);
      if ( v9 < 0 )
        goto LABEL_83;
      ppunk = 0LL;
      if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
      {
        if ( punk )
          IUnknown_Set(&ppunk, punk);
        else
          FindIDListbyFilterFlags(*(IUnknown **)(a1 + 728));
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64, IUnknown **))(**(_QWORD **)(a1 + 960) + 32LL))(
          *(_QWORD *)(a1 + 960),
          2LL,
          &ppunk);
      }
      if ( ppunk && *v4 && CompareStringOrdinal(a2, -1, *v4, -1, 0) != 2 )
      {
        v9 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))v38->lpVtbl[3].Release)(v38, &v37);
        if ( v9 >= 0 )
        {
          v9 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))ppunk->lpVtbl[3].Release)(ppunk, &pv);
          if ( v9 >= 0 )
          {
            v27 = v37;
            v28 = (struct ICondition *)pv;
            *(_DWORD *)(a1 + 880) = 0;
            if ( (unsigned int)IsConditionSubset(v28, v27) )
              *(_DWORD *)(a1 + 880) = 2;
            if ( (unsigned int)IsConditionSubset(v37, (struct ICondition *)pv) )
              *(_DWORD *)(a1 + 880) |= 4u;
            if ( !*(_DWORD *)(a1 + 880) )
              *(_DWORD *)(a1 + 880) = 6;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
          ((void (__fastcall *)(struct ICondition *))v37->lpVtbl->Release)(v37);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 880) = 6;
      }
      SafeRelease<IShellItemArray>((__int64 *)&ppunk);
      goto LABEL_74;
    }
    TelemetryCorrelationVectorServiceProvider::Increment(&pv, (a1 + 200) & ((unsigned __int128)-(__int128)a1 >> 64));
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppunk);
    ScopeFromSearch = GetScopeFromSearch(*(struct IShellItem **)(a1 + 728), (struct IShellItem **)&ppunk);
    v19 = (const char *)pv;
    if ( ScopeFromSearch < 0 )
    {
      v25 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FileExplorerTelemetry>::get(
                                           v18,
                                           lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      if ( !wil::TraceLoggingProvider::IsEnabled_(v25) )
        goto LABEL_33;
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v26,
        lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      v24 = *(struct IShellItem **)(a1 + 728);
    }
    else
    {
      v20 = ppunk;
      v21 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FileExplorerTelemetry>::get(
                                           v18,
                                           lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      if ( !wil::TraceLoggingProvider::IsEnabled_(v21) )
        goto LABEL_33;
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v22,
        lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      v24 = (struct IShellItem *)v20;
    }
    FileExplorerTelemetry::Search_(v23, v24, v19);
LABEL_33:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppunk);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_35;
  }
  v29 = *(_QWORD *)(a1 + 544);
  if ( v29 && !v13 || (v30 = v39, v29) && !v39 )
  {
    v31 = *(struct IUnknown **)(a1 + 144);
    *(_DWORD *)(a1 + 1100) = 1;
    *(_DWORD *)(a1 + 880) = 6;
    if ( (unsigned int)IsFirstTravelEntry(v31) )
      MarkCurrentTravelEntryAutoNavigated(*(IUnknown **)(a1 + 144));
    goto LABEL_75;
  }
  *(_DWORD *)(a1 + 1100) = 1;
  *(_DWORD *)(a1 + 880) = 6;
  if ( !v13
    || !v30
    || CDefView::QueryService(
         (CDefView *)(a1 + 200),
         (const struct _GUID *)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         (void **)&v37) < 0 )
  {
LABEL_75:
    LocalFree((HLOCAL)*v4);
    v9 = SHLocalStrDupW(a2, v4);
    if ( v9 >= 0 )
    {
      if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
      {
        IUnknown_Set((IUnknown **)(a1 + 1104), v38);
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 960) + 72LL))(
               *(_QWORD *)(a1 + 960),
               v38);
        if ( v9 >= 0 )
          CDefView::_UpdateTextFilter((CDefView *)a1);
      }
      if ( *(_DWORD *)(a1 + 880) )
      {
        CDefView::_FireEvent((CDefView *)a1, 219, 0LL);
        if ( *(_DWORD *)(a1 + 904) )
        {
          *(_DWORD *)(a1 + 880) = 0;
          *(_DWORD *)(a1 + 864) = 0;
        }
      }
    }
    goto LABEL_83;
  }
  if ( ((int (__fastcall *)(struct ICondition *, __int64 *))v37->lpVtbl->IsDirty)(v37, &v41) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, GUID *, IUnknown **))v41)(
           v41,
           &GUID_3050f679_98b5_11cf_bb82_00aa00bdce0b,
           &ppunk) >= 0 )
    {
      if ( ((__int64 (__fastcall *)(struct ITravelEntry *, GUID *, LPVOID *))v39->lpVtbl->QueryInterface)(
             v39,
             &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
             &pv) >= 0 )
      {
        v32 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition *, LPVOID))ppunk->lpVtbl[3].Release)(
                ppunk,
                v37,
                pv);
        v33 = pv;
        v9 = v32;
        *(_DWORD *)(a1 + 880) = 0;
        *(_DWORD *)(a1 + 864) = 0;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v33 + 16LL))(v33);
      }
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
  }
  ((void (__fastcall *)(struct ICondition *))v37->lpVtbl->Release)(v37);
LABEL_74:
  if ( v9 >= 0 )
    goto LABEL_75;
LABEL_83:
  SafeRelease<IShellItemArray>((__int64 *)&v38);
  v34 = v39;
  v39 = 0LL;
  if ( v34 )
    ((void (__fastcall *)(struct ITravelEntry *))v34->lpVtbl->Release)(v34);
LABEL_10:
  SafeRelease<IShellItemArray>((__int64 *)&punk);
  return (unsigned int)v9;
}
