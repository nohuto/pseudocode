/*
 * XREFs of ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800D91B4
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800D8CC8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180073B38 (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     Pidl_Set @ 0x180081D88 (Pidl_Set.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18008A7E4 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x1800D84B0 (-_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x1800D884C (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800D8FB4 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800D96A4 (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1800D9844 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x1800D9D00 (-_CleanupFrame@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800DA2A8 (-_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z @ 0x1800DB160 (-_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F1848 (-s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@PEAPEAUIViewFrame@@@Z @ 0x1800FDFB8 (-CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@PEAPEAUIViewFrame@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::_SwitchView(
        CExplorerBrowser *this,
        IUnknown *punk,
        const ITEMIDLIST *a3,
        int a4,
        struct TelemetryCorrelationVectorServiceProvider *a5)
{
  const ITEMIDLIST *v6; // rsi
  __int64 v8; // rcx
  int LayoutDefinition; // ebx
  __int64 v10; // r8
  __int64 v11; // rdx
  IUnknown **v12; // r15
  int Instance; // esi
  IUnknown **v14; // r13
  HWND v15; // r14
  BOOL v16; // r12d
  __int64 v17; // rcx
  int v18; // ebx
  IUnknown *v19; // rcx
  _DWORD *v20; // rax
  PVOID Ptr; // rax
  HWND v22; // rcx
  IUnknown **v23; // r14
  __int64 v24; // rax
  __int64 v25; // rax
  IUnknown *v26; // rax
  bool v27; // zf
  IUnknown *v28; // rcx
  HWND v29; // rcx
  HWND v31; // rdx
  HWND Parent; // r12
  HWND Focus; // rax
  HWND v34; // rsi
  HWND v35; // rcx
  HWND v36; // rcx
  HWND hWnd; // [rsp+40h] [rbp-51h] BYREF
  const ITEMIDLIST *v38; // [rsp+48h] [rbp-49h] BYREF
  int v39[4]; // [rsp+50h] [rbp-41h] BYREF
  struct tagRECT v40; // [rsp+60h] [rbp-31h] BYREF
  struct tagRECT v41; // [rsp+70h] [rbp-21h] BYREF
  char v42[16]; // [rsp+80h] [rbp-11h] BYREF
  tagRECT Rect; // [rsp+90h] [rbp-1h] BYREF

  *(_QWORD *)&v40.left = punk;
  *(_QWORD *)&v41.left = 0LL;
  *(_QWORD *)&v41.right = 0LL;
  v6 = a3;
  v39[0] = a4;
  v38 = a3;
  if ( (int)CExplorerBrowser::_GetFrameOrCurrentView(this, &hWnd) >= 0 )
  {
    GetWindowRect(hWnd, &Rect);
    v31 = (HWND)*((_QWORD *)this + 35);
    if ( !v31 )
      v31 = (HWND)*((_QWORD *)this + 34);
    MapWindowPoints(0LL, v31, (LPPOINT)&Rect, 2u);
    v41 = Rect;
  }
  else
  {
    v41 = *(struct tagRECT *)(v8 + 376);
  }
  LayoutDefinition = -2147467259;
  if ( (*((_BYTE *)this + 288) & 2) != 0 )
  {
    if ( *((_QWORD *)this + 51) )
    {
      LayoutDefinition = 0;
    }
    else
    {
      LayoutDefinition = CreateViewFrame(
                           (struct IViewFrameHost *)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 200)),
                           &v41,
                           (HWND *)this + 50,
                           (struct IViewFrame **)this + 51);
      if ( LayoutDefinition >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 88LL))(*((_QWORD *)this + 51), 2LL);
    }
    v6 = v38;
  }
  hWnd = 0LL;
  if ( LayoutDefinition >= 0 )
  {
    v10 = *((_QWORD *)this + 35);
    if ( !v10 )
      v10 = *((_QWORD *)this + 34);
    LayoutDefinition = GetLayoutDefinition(0, v6, v10, &hWnd);
    if ( LayoutDefinition < 0
      || (LayoutDefinition = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 51) + 24LL))(
                               *((_QWORD *)this + 51),
                               hWnd),
          LayoutDefinition < 0) )
    {
      CExplorerBrowser::_CleanupFrame(this);
    }
  }
  IUnknown_SetSite(
    punk,
    (IUnknown *)(((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v11 = *((_QWORD *)this + 35);
  if ( !v11 )
    v11 = *((_QWORD *)this + 34);
  v12 = (IUnknown **)((char *)this + 304);
  Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, char *))punk->lpVtbl[2].Release)(
               punk,
               v11,
               &GUID_000214e3_0000_0000_c000_000000000046,
               (char *)this + 304);
  IUnknown_SetSite(punk, 0LL);
  if ( Instance >= 0 )
  {
    v14 = (IUnknown **)((char *)this + 368);
    Instance = CNavigationSite::s_CreateInstance(
                 (struct IUnknown *)(((unsigned __int128)-(__int128)(unsigned __int64)this >> 64) & ((unsigned __int64)this + 16)),
                 (const struct _GUID *)((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                 (void **)this + 46);
    if ( Instance >= 0 )
    {
      if ( a5 )
        IUnknown_ProfferService(
          *v14,
          &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
          ((unsigned __int64)a5 + 40) & -(__int64)(a5 != 0LL),
          v42);
      IUnknown_SetSite(*v12, *v14);
      if ( *((_QWORD *)this + 39) )
        CExplorerBrowser::_PersistViewState(this, *((struct IShellView **)this + 37));
      v15 = (HWND)*((_QWORD *)this + 43);
      v16 = 0;
      if ( v15 )
      {
        Parent = GetParent(*((HWND *)this + 43));
        Focus = GetFocus();
        while ( 1 )
        {
          v34 = Focus;
          Focus = GetParent(Focus);
          if ( Focus == Parent )
            break;
          if ( !Focus )
          {
            v34 = 0LL;
            break;
          }
        }
        v16 = v34 == v15;
      }
      if ( Pidl_Set((volatile __int64 *)this + 40, v38) )
      {
        v17 = *(_QWORD *)&v40.left;
        *((_QWORD *)this + 42) = *(_QWORD *)&v40.left;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
        CExplorerBrowser::_WaitCursor(this, 1);
        *(_QWORD *)&v40.left = 0LL;
        *(_QWORD *)&v40.right = 0LL;
        if ( LayoutDefinition < 0 )
          v40 = v41;
        Instance = CExplorerBrowser::_CreateViewWindow(this, &v40, (HWND *)this + 44);
        if ( Instance >= 0 )
        {
          if ( *((_DWORD *)this + 123) )
            Instance = -2147467259;
          if ( Instance >= 0 )
          {
            if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
              CExplorerBrowser::_SetAccessibleName((LPCWSTR *)this, *v12);
            if ( LayoutDefinition >= 0 )
              Instance = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown *, int))(**((_QWORD **)this + 51)
                                                                                                + 56LL))(
                           *((_QWORD *)this + 51),
                           *v12,
                           *((_QWORD *)this + 44),
                           *v14,
                           1);
            v18 = 0;
            if ( Instance >= 0 )
            {
              CExplorerBrowser::_SetGroupBy(this, (struct IShellView *)*v12);
              v19 = *v12;
              *((_DWORD *)this + 160) = 1;
              Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))v19->lpVtbl[2].AddRef)(v19, 3LL);
              if ( *((_QWORD *)this + 58) )
              {
                while ( 1 )
                {
                  v20 = (_DWORD *)*((_QWORD *)this + 58);
                  if ( v20 )
                    LODWORD(v20) = *v20;
                  if ( v18 >= (int)v20 )
                    break;
                  Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 58), v18);
                  if ( Ptr )
                    (*(void (__fastcall **)(PVOID, IUnknown *))(*(_QWORD *)Ptr + 32LL))(Ptr, *v12);
                  ++v18;
                }
              }
              v22 = (HWND)*((_QWORD *)this + 50);
              if ( v22 )
                SetWindowPos(v22, 0LL, 0, 0, 0, 0, 0x43u);
              if ( Instance >= 0 )
              {
                CExplorerBrowser::_UpdateTravelLog(this, 0, v39[0]);
                v23 = (IUnknown **)((char *)this + 296);
                if ( *((_QWORD *)this + 37) )
                {
                  v35 = (HWND)*((_QWORD *)this + 43);
                  *((_DWORD *)this + 122) = 1;
                  if ( v35 )
                    SendMessageW(v35, 0xBu, 0LL, 0LL);
                  ((void (__fastcall *)(IUnknown *))(*v23)->lpVtbl[3].AddRef)(*v23);
                  *((_QWORD *)this + 43) = 0LL;
                  SafeRelease<IShellView>((CDefView **)this + 37);
                  *((_DWORD *)this + 122) = 0;
                }
                CoTaskMemFree(*((LPVOID *)this + 39));
                v24 = *((_QWORD *)this + 40);
                *((_QWORD *)this + 40) = 0LL;
                *((_QWORD *)this + 39) = v24;
                SafeRelease<IUpdatableItemSet>((__int64 *)this + 41);
                *((_QWORD *)this + 41) = *((_QWORD *)this + 42);
                *v23 = *v12;
                v25 = *((_QWORD *)this + 44);
                *((_QWORD *)this + 44) = 0LL;
                *((_QWORD *)this + 42) = 0LL;
                *v12 = 0LL;
                *((_QWORD *)this + 43) = v25;
                SafeRelease<IUnknown>((ElementWrapper **)this + 45);
                v26 = *v14;
                *v14 = 0LL;
                v27 = *((_QWORD *)this + 51) == 0LL;
                *((_QWORD *)this + 45) = v26;
                if ( !v27 )
                {
                  v28 = *v23;
                  v38 = 0LL;
                  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, const ITEMIDLIST **))v28->lpVtbl->QueryInterface)(
                         v28,
                         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                         &v38) < 0
                    || (*(int (__fastcall **)(const ITEMIDLIST *, int *))(*(_QWORD *)&v38->mkid.cb + 24LL))(v38, v39) >= 0
                    && (v39[0] & 4) != 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 51) + 32LL))(
                      *((_QWORD *)this + 51),
                      hWnd);
                  }
                  if ( v38 )
                    (*(void (__fastcall **)(const ITEMIDLIST *))(*(_QWORD *)&v38->mkid.cb + 16LL))(v38);
                }
                if ( v16 )
                {
                  v36 = (HWND)*((_QWORD *)this + 43);
                  if ( v36 )
                    SetFocus(v36);
                }
                goto LABEL_53;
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
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 42);
    SafeRelease<IUnknown>((ElementWrapper **)this + 46);
    *((_QWORD *)this + 44) = 0LL;
LABEL_53:
    CExplorerBrowser::_WaitCursor(this, 0);
  }
  v29 = hWnd;
  hWnd = 0LL;
  if ( v29 )
    (*(void (__fastcall **)(HWND))(*(_QWORD *)v29 + 16LL))(v29);
  return (unsigned int)Instance;
}
