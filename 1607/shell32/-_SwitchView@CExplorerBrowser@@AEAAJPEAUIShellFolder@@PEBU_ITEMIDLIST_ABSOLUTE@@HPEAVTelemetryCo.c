/*
 * XREFs of ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x180140528
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180140020 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180087FDC (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180109AB0 (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180137B08 (-s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@PEAPEAUIViewFrame@@@Z @ 0x18013EB8C (-CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@PEAPEAUIViewFrame@@@Z.c)
 *     ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x18013F7E8 (-_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x18013FB74 (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x180140310 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1801409FC (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x180140BA4 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x180141074 (-_CleanupFrame@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x180141610 (-_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z @ 0x180142400 (-_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::_SwitchView(
        CExplorerBrowser *this,
        IUnknown *punk,
        const ITEMIDLIST *a3,
        int a4,
        struct TelemetryCorrelationVectorServiceProvider *a5)
{
  IUnknown *v5; // r15
  __int64 v8; // rcx
  int LayoutDefinition; // ebx
  _QWORD *v10; // rsi
  __int64 v11; // r8
  __int64 v12; // rdx
  IUnknown **v13; // r12
  int Instance; // esi
  const struct _GUID *v15; // rdx
  IUnknown **v16; // r13
  HWND v17; // r14
  _QWORD *v18; // r15
  IUnknown *v19; // rcx
  int i; // ebx
  _DWORD *v21; // rax
  int v22; // eax
  HWND v23; // rcx
  IUnknown **v24; // r14
  __int64 v25; // rax
  __int64 v26; // rax
  IUnknown *v27; // rax
  IUnknown *v28; // rcx
  __int64 v29; // rcx
  PVOID Ptr; // rax
  HWND v32; // rdx
  HWND Parent; // r15
  HWND Focus; // rax
  HWND v35; // rsi
  int v36; // eax
  HWND v37; // rcx
  HWND v38; // rcx
  __int64 v41; // [rsp+50h] [rbp-31h] BYREF
  int v42; // [rsp+58h] [rbp-29h]
  int v43; // [rsp+5Ch] [rbp-25h] BYREF
  HWND hWnd[2]; // [rsp+60h] [rbp-21h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-11h] BYREF
  struct tagRECT v46; // [rsp+80h] [rbp-1h] BYREF

  v5 = punk;
  v46 = 0LL;
  v43 = a4;
  if ( (int)CExplorerBrowser::_GetFrameOrCurrentView(this, hWnd) >= 0 )
  {
    GetWindowRect(hWnd[0], &Rect);
    v32 = (HWND)*((_QWORD *)this + 35);
    if ( !v32 )
      v32 = (HWND)*((_QWORD *)this + 34);
    MapWindowPoints(0LL, v32, (LPPOINT)&Rect, 2u);
    v46 = Rect;
  }
  else
  {
    v46 = *(struct tagRECT *)(v8 + 376);
  }
  LayoutDefinition = -2147467259;
  if ( (*((_BYTE *)this + 288) & 2) != 0 )
  {
    v10 = (_QWORD *)((char *)this + 408);
    if ( *((_QWORD *)this + 51) )
    {
      LayoutDefinition = 0;
    }
    else
    {
      LayoutDefinition = CreateViewFrame(
                           (CExplorerBrowser *)((char *)this + 200),
                           &v46,
                           (HWND *)this + 50,
                           (struct IViewFrame **)this + 51);
      if ( LayoutDefinition >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v10 + 88LL))(*v10, 2LL);
    }
    v41 = 0LL;
    if ( LayoutDefinition >= 0 )
    {
      v11 = *((_QWORD *)this + 35);
      if ( !v11 )
        v11 = *((_QWORD *)this + 34);
      LayoutDefinition = GetLayoutDefinition(0, a3, v11, &v41);
      if ( LayoutDefinition < 0
        || (LayoutDefinition = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v10 + 24LL))(*v10, v41),
            LayoutDefinition < 0) )
      {
        CExplorerBrowser::_CleanupFrame(this);
      }
    }
  }
  else
  {
    v41 = 0LL;
  }
  IUnknown_SetSite(v5, (IUnknown *)this + 14);
  v12 = *((_QWORD *)this + 35);
  if ( !v12 )
    v12 = *((_QWORD *)this + 34);
  v13 = (IUnknown **)((char *)this + 304);
  Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, char *))v5->lpVtbl[2].Release)(
               v5,
               v12,
               &GUID_000214e3_0000_0000_c000_000000000046,
               (char *)this + 304);
  IUnknown_SetSite(v5, 0LL);
  if ( Instance >= 0 )
  {
    v16 = (IUnknown **)((char *)this + 368);
    Instance = CNavigationSite::s_CreateInstance((struct IUnknown *)this + 2, v15, (void **)this + 46);
    if ( Instance >= 0 )
    {
      if ( a5 )
        IUnknown_ProfferService(*v16, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356, (char *)a5 + 32);
      IUnknown_SetSite(*v13, *v16);
      if ( *((_QWORD *)this + 39) )
        CExplorerBrowser::_PersistViewState(this, *((struct IShellView **)this + 37));
      v42 = 0;
      v17 = (HWND)*((_QWORD *)this + 43);
      if ( v17 )
      {
        Parent = GetParent(*((HWND *)this + 43));
        Focus = GetFocus();
        while ( 1 )
        {
          v35 = Focus;
          Focus = GetParent(Focus);
          if ( Focus == Parent )
            break;
          if ( !Focus )
          {
            v35 = 0LL;
            break;
          }
        }
        v36 = v42;
        v5 = punk;
        if ( v35 == v17 )
          v36 = 1;
        v42 = v36;
      }
      if ( Pidl_Set((volatile __int64 *)this + 40, a3) )
      {
        *((_QWORD *)this + 42) = v5;
        ((void (__fastcall *)(IUnknown *))v5->lpVtbl->AddRef)(v5);
        CExplorerBrowser::_WaitCursor(this, 1);
        Rect = 0LL;
        if ( LayoutDefinition < 0 )
          Rect = v46;
        v18 = (_QWORD *)((char *)this + 352);
        Instance = CExplorerBrowser::_CreateViewWindow(this, &Rect, (HWND *)this + 44);
        if ( Instance >= 0 )
        {
          if ( *((_DWORD *)this + 123) )
            Instance = -2147467259;
          if ( Instance >= 0 )
          {
            if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
              CExplorerBrowser::_SetAccessibleName((LPCWSTR *)this, *v13);
            if ( LayoutDefinition >= 0 )
              Instance = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown *, int))(**((_QWORD **)this + 51)
                                                                                                + 56LL))(
                           *((_QWORD *)this + 51),
                           *v13,
                           *v18,
                           *v16,
                           1);
            if ( Instance >= 0 )
            {
              CExplorerBrowser::_SetGroupBy(this, (struct IShellView *)*v13);
              v19 = *v13;
              *((_DWORD *)this + 160) = 1;
              Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))v19->lpVtbl[2].AddRef)(v19, 3LL);
              if ( *((_QWORD *)this + 58) )
              {
                for ( i = 0; ; ++i )
                {
                  v21 = (_DWORD *)*((_QWORD *)this + 58);
                  v22 = v21 ? *v21 : 0;
                  if ( i >= v22 )
                    break;
                  Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 58), i);
                  if ( Ptr )
                    (*(void (__fastcall **)(PVOID, IUnknown *))(*(_QWORD *)Ptr + 32LL))(Ptr, *v13);
                }
              }
              v23 = (HWND)*((_QWORD *)this + 50);
              if ( v23 )
                SetWindowPos(v23, 0LL, 0, 0, 0, 0, 0x43u);
              if ( Instance >= 0 )
              {
                CExplorerBrowser::_UpdateTravelLog((IUnknown *)this, 0, v43);
                v24 = (IUnknown **)((char *)this + 296);
                if ( *((_QWORD *)this + 37) )
                {
                  v37 = (HWND)*((_QWORD *)this + 43);
                  *((_DWORD *)this + 122) = 1;
                  if ( v37 )
                    SendMessageW(v37, 0xBu, 0LL, 0LL);
                  ((void (__fastcall *)(IUnknown *))(*v24)->lpVtbl[3].AddRef)(*v24);
                  *((_QWORD *)this + 43) = 0LL;
                  SafeRelease<IShellView>((CDefView **)this + 37);
                  *((_DWORD *)this + 122) = 0;
                }
                CoTaskMemFree(*((LPVOID *)this + 39));
                v25 = *((_QWORD *)this + 40);
                *((_QWORD *)this + 40) = 0LL;
                *((_QWORD *)this + 39) = v25;
                SafeRelease<IViewSettings>((__int64 *)this + 41);
                *((_QWORD *)this + 41) = *((_QWORD *)this + 42);
                *v24 = *v13;
                v26 = *v18;
                *v18 = 0LL;
                *((_QWORD *)this + 42) = 0LL;
                *v13 = 0LL;
                *((_QWORD *)this + 43) = v26;
                SafeRelease<IUnknown>((CPropertyValue **)this + 45);
                v27 = *v16;
                *v16 = 0LL;
                *((_QWORD *)this + 45) = v27;
                if ( *((_QWORD *)this + 51) )
                {
                  v28 = *v24;
                  hWnd[0] = 0LL;
                  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, HWND *))v28->lpVtbl->QueryInterface)(
                         v28,
                         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                         hWnd) < 0
                    || (*(int (__fastcall **)(HWND, int *))(*(_QWORD *)hWnd[0] + 24LL))(hWnd[0], &v43) >= 0
                    && (v43 & 4) != 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 32LL))(
                      *((_QWORD *)this + 51),
                      v41);
                  }
                  if ( hWnd[0] )
                    (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd[0] + 16LL))(hWnd[0]);
                }
                if ( v42 )
                {
                  v38 = (HWND)*((_QWORD *)this + 43);
                  if ( v38 )
                    SetFocus(v38);
                }
                goto LABEL_50;
              }
            }
          }
        }
      }
      else
      {
        Instance = -2147024882;
      }
    }
    Pidl_Set((volatile __int64 *)this + 40, 0LL);
    SafeRelease<IShellView>((CDefView **)this + 38);
    SafeRelease<IViewSettings>((__int64 *)this + 42);
    SafeRelease<IUnknown>((CPropertyValue **)this + 46);
    *((_QWORD *)this + 44) = 0LL;
LABEL_50:
    CExplorerBrowser::_WaitCursor(this, 0);
  }
  v29 = v41;
  v41 = 0LL;
  if ( v29 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  return (unsigned int)Instance;
}
