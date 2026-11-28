/*
 * XREFs of ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800B424C
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800B7AC4 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x1800B918C (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18002E62C (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     FindIDListbyFilterFlags @ 0x180046510 (FindIDListbyFilterFlags.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180051EE8 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007C33C (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x1800ACEE4 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B3730 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x1800B8980 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800B9750 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     SHLocalStrDupW @ 0x18010C0F4 (SHLocalStrDupW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180280E74 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x18028561C (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x18028DC4C (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x1804F2578 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z @ 0x1804F26B4 (-IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x1804F2754 (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 *     TextToFilterEx @ 0x1804F3EEC (TextToFilterEx.c)
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805011BC (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 */

__int64 __fastcall CDefView::_SetTextFilter(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  LPCWCH *v4; // rsi
  int v9; // edi
  IUnknown *v11; // rcx
  const WCHAR *v12; // r8
  int v13; // eax
  int v14; // edx
  wil::TraceLoggingProvider *v15; // rax
  __int64 v16; // rdx
  int ScopeFromSearch; // eax
  const char *v18; // rdi
  IUnknown *v19; // r12
  wil::TraceLoggingProvider *v20; // rax
  FileExplorerTelemetry *v21; // rcx
  struct IShellItem *v22; // rdx
  wil::TraceLoggingProvider *v23; // rax
  const WCHAR *v24; // r8
  struct ICondition *v25; // rdx
  struct ICondition *v26; // rcx
  __int64 v27; // rcx
  struct ITravelEntry *v28; // rax
  struct IUnknown *v29; // rcx
  int v30; // eax
  LPVOID v31; // rcx
  struct ITravelEntry *v32; // rcx
  IUnknown *ppunk; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  struct ICondition *v35; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v36; // [rsp+48h] [rbp-28h] BYREF
  struct ITravelEntry *v37; // [rsp+50h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-18h] BYREF
  __int64 v39; // [rsp+60h] [rbp-10h] BYREF

  v4 = (LPCWCH *)(a1 + 1072);
  v9 = 0;
  punk = 0LL;
  if ( !*(_QWORD *)(a1 + 1072)
    && !*(_DWORD *)(a1 + 1096)
    && *(_QWORD *)(a1 + 544)
    && (int)FindIDListbyFilterFlags(*(IUnknown **)(a1 + 728), (__int64)a2, 0LL, &punk) >= 0 )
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
  v13 = IsCurrentTravelEntryAutoNavigated(*(struct IUnknown **)(a1 + 144), &v37);
  v14 = v13;
  v36 = 0LL;
  if ( *a2 )
  {
    v15 = FileExplorerLogging::Instance();
    if ( !wil::TraceLoggingProvider::IsEnabled_(v15) || *v4 )
    {
LABEL_35:
      v24 = a2;
      if ( *a3 )
        v24 = a3;
      v9 = TextToFilterEx(a2, v16, v24, &v36);
      if ( v9 < 0 )
        goto LABEL_83;
      ppunk = 0LL;
      if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
      {
        if ( punk )
          IUnknown_Set(&ppunk, punk);
        else
          FindIDListbyFilterFlags(*(IUnknown **)(a1 + 728), 0LL, 0LL, &ppunk);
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
        v9 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))v36->lpVtbl[3].Release)(v36, &v35);
        if ( v9 >= 0 )
        {
          v9 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))ppunk->lpVtbl[3].Release)(ppunk, &pv);
          if ( v9 >= 0 )
          {
            v25 = v35;
            v26 = (struct ICondition *)pv;
            *(_DWORD *)(a1 + 880) = 0;
            if ( (unsigned int)IsConditionSubset(v26, v25) )
              *(_DWORD *)(a1 + 880) = 2;
            if ( (unsigned int)IsConditionSubset(v35, (struct ICondition *)pv) )
              *(_DWORD *)(a1 + 880) |= 4u;
            if ( !*(_DWORD *)(a1 + 880) )
              *(_DWORD *)(a1 + 880) = 6;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
          ((void (__fastcall *)(struct ICondition *))v35->lpVtbl->Release)(v35);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 880) = 6;
      }
      SafeRelease<IShellItemArray>((__int64 *)&ppunk);
      goto LABEL_74;
    }
    TelemetryCorrelationVectorServiceProvider::Increment((char **)&pv, (IUnknown *)(a1 + 200));
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppunk);
    ScopeFromSearch = GetScopeFromSearch(*(struct IShellItem **)(a1 + 728), (struct IShellItem **)&ppunk);
    v18 = (const char *)pv;
    if ( ScopeFromSearch < 0 )
    {
      v23 = FileExplorerTelemetry::Instance();
      if ( !wil::TraceLoggingProvider::IsEnabled_(v23) )
        goto LABEL_33;
      FileExplorerTelemetry::Instance();
      v22 = *(struct IShellItem **)(a1 + 728);
    }
    else
    {
      v19 = ppunk;
      v20 = FileExplorerTelemetry::Instance();
      if ( !wil::TraceLoggingProvider::IsEnabled_(v20) )
        goto LABEL_33;
      FileExplorerTelemetry::Instance();
      v22 = (struct IShellItem *)v19;
    }
    FileExplorerTelemetry::Search_(v21, v22, v18);
LABEL_33:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppunk);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_35;
  }
  v27 = *(_QWORD *)(a1 + 544);
  if ( v27 && !v13 || (v28 = v37, v27) && !v37 )
  {
    v29 = *(struct IUnknown **)(a1 + 144);
    *(_DWORD *)(a1 + 1100) = 1;
    *(_DWORD *)(a1 + 880) = 6;
    if ( (unsigned int)IsFirstTravelEntry(v29) )
      MarkCurrentTravelEntryAutoNavigated(*(IUnknown **)(a1 + 144));
    goto LABEL_75;
  }
  *(_DWORD *)(a1 + 1100) = 1;
  *(_DWORD *)(a1 + 880) = 6;
  if ( !v14
    || !v28
    || (int)CDefView::QueryService(
              (CDefView *)(a1 + 200),
              (const struct _GUID *)&SID_STopLevelBrowser,
              &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
              (void **)&v35) < 0 )
  {
LABEL_75:
    LocalFree((HLOCAL)*v4);
    v9 = SHLocalStrDupW(a2, v4);
    if ( v9 >= 0 )
    {
      if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
      {
        IUnknown_Set((IUnknown **)(a1 + 1104), v36);
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 960) + 72LL))(
               *(_QWORD *)(a1 + 960),
               v36);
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
  if ( ((int (__fastcall *)(struct ICondition *, __int64 *))v35->lpVtbl->IsDirty)(v35, &v39) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, GUID *, IUnknown **))v39)(
           v39,
           &GUID_3050f679_98b5_11cf_bb82_00aa00bdce0b,
           &ppunk) >= 0 )
    {
      if ( ((__int64 (__fastcall *)(struct ITravelEntry *, GUID *, LPVOID *))v37->lpVtbl->QueryInterface)(
             v37,
             &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
             &pv) >= 0 )
      {
        v30 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition *, LPVOID))ppunk->lpVtbl[3].Release)(
                ppunk,
                v35,
                pv);
        v31 = pv;
        v9 = v30;
        *(_DWORD *)(a1 + 880) = 0;
        *(_DWORD *)(a1 + 864) = 0;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v31 + 16LL))(v31);
      }
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  ((void (__fastcall *)(struct ICondition *))v35->lpVtbl->Release)(v35);
LABEL_74:
  if ( v9 >= 0 )
    goto LABEL_75;
LABEL_83:
  SafeRelease<IShellItemArray>((__int64 *)&v36);
  v32 = v37;
  v37 = 0LL;
  if ( v32 )
    ((void (__fastcall *)(struct ITravelEntry *))v32->lpVtbl->Release)(v32);
LABEL_10:
  SafeRelease<IShellItemArray>((__int64 *)&punk);
  return (unsigned int)v9;
}
