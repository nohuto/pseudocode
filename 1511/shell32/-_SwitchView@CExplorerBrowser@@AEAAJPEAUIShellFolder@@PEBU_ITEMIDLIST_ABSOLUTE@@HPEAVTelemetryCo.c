/*
 * XREFs of ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18012CED8
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18012C9F8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     GetLayoutDefinition @ 0x1800BDBDC (GetLayoutDefinition.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800D9B64 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 *     ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x18012BFB8 (-_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x18012C2DC (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x18012C8E4 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18012CCF4 (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x18012D820 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x18012DAD0 (-_CleanupFrame@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x18012E004 (-_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z @ 0x18012EF00 (-_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D1DC (-s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@PEAPEAUIViewFrame@@@Z @ 0x18015316C (-CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@PEAPEAUIViewFrame@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::_SwitchView(
        CExplorerBrowser *this,
        IUnknown *punk,
        const ITEMIDLIST *a3,
        int a4,
        struct TelemetryCorrelationVectorServiceProvider *a5)
{
  const ITEMIDLIST *v5; // rbx
  __int64 v8; // rcx
  int LayoutDefinition; // r15d
  _QWORD *v10; // r14
  __int64 v11; // r8
  __int64 v12; // rdi
  IUnknown **v13; // r12
  int Instance; // r14d
  const struct _GUID *v15; // rdx
  IUnknown **v16; // rbx
  HWND v17; // rdi
  int v18; // r13d
  IUnknown *v19; // rdi
  CRecycleBinManager **v20; // r13
  IUnknown *v21; // rdi
  int i; // edi
  _DWORD *v23; // rax
  HWND v24; // rcx
  IUnknown **v25; // r15
  __int64 v26; // rax
  __int64 v27; // rax
  IUnknown *v28; // rax
  __int64 v29; // rax
  CRecycleBinManager *v30; // rax
  bool v31; // zf
  IUnknown *v32; // rdi
  HWND v33; // rdi
  PVOID Ptr; // rax
  HWND v36; // rdx
  HWND Parent; // r14
  HWND Focus; // rax
  HWND v39; // rbx
  HWND v40; // rcx
  HWND v41; // rcx
  HWND hWnd; // [rsp+48h] [rbp-29h] BYREF
  IUnknown *punka; // [rsp+50h] [rbp-21h] BYREF
  int v45; // [rsp+58h] [rbp-19h] BYREF
  int v46; // [rsp+5Ch] [rbp-15h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-11h] BYREF
  struct tagRECT v48; // [rsp+70h] [rbp-1h] BYREF

  v5 = a3;
  punka = punk;
  v48 = 0LL;
  v45 = a4;
  if ( (int)CExplorerBrowser::_GetFrameOrCurrentView(this, &hWnd) >= 0 )
  {
    GetWindowRect(hWnd, &Rect);
    v36 = (HWND)*((_QWORD *)this + 35);
    if ( !v36 )
      v36 = (HWND)*((_QWORD *)this + 34);
    MapWindowPoints(0LL, v36, (LPPOINT)&Rect, 2u);
    v48 = Rect;
  }
  else
  {
    v48 = *(struct tagRECT *)(v8 + 376);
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
                           &v48,
                           (HWND *)this + 50,
                           (struct IViewFrame **)this + 51);
      if ( LayoutDefinition >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v10 + 88LL))(*v10, 2LL);
        v5 = a3;
      }
    }
    hWnd = 0LL;
    if ( LayoutDefinition >= 0 )
    {
      v11 = *((_QWORD *)this + 35);
      if ( !v11 )
        v11 = *((_QWORD *)this + 34);
      LayoutDefinition = GetLayoutDefinition(0, v5, v11, &hWnd);
      if ( LayoutDefinition < 0
        || (LayoutDefinition = (*(__int64 (__fastcall **)(_QWORD, HWND))(*(_QWORD *)*v10 + 24LL))(*v10, hWnd),
            LayoutDefinition < 0) )
      {
        CExplorerBrowser::_CleanupFrame(this);
      }
    }
  }
  else
  {
    hWnd = 0LL;
  }
  IUnknown_SetSite(punk, (IUnknown *)this + 14);
  v12 = *((_QWORD *)this + 35);
  if ( !v12 )
    v12 = *((_QWORD *)this + 34);
  v13 = (IUnknown **)((char *)this + 304);
  Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, char *))punka->lpVtbl[2].Release)(
               punka,
               v12,
               &GUID_000214e3_0000_0000_c000_000000000046,
               (char *)this + 304);
  IUnknown_SetSite(punka, 0LL);
  if ( Instance >= 0 )
  {
    v16 = (IUnknown **)((char *)this + 368);
    Instance = CNavigationSite::s_CreateInstance((struct IUnknown *)this + 2, v15, (void **)this + 46);
    if ( Instance >= 0 )
    {
      if ( a5 )
        IUnknown_ProfferService(*v16, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356, (char *)a5 + 32, &v46);
      IUnknown_SetSite(*v13, *v16);
      if ( *((_QWORD *)this + 39) )
        CExplorerBrowser::_PersistViewState(this, *((struct IShellView **)this + 37));
      v17 = (HWND)*((_QWORD *)this + 43);
      v18 = 0;
      v46 = 0;
      if ( v17 )
      {
        Parent = GetParent(v17);
        Focus = GetFocus();
        while ( 1 )
        {
          v39 = Focus;
          Focus = GetParent(Focus);
          if ( Focus == Parent )
            break;
          if ( !Focus )
          {
            v39 = 0LL;
            break;
          }
        }
        if ( v39 == v17 )
          v18 = 1;
        v46 = v18;
      }
      if ( Pidl_Set((volatile __int64 *)this + 40, a3) )
      {
        v19 = punka;
        *((_QWORD *)this + 42) = punka;
        ((void (__fastcall *)(IUnknown *))v19->lpVtbl->AddRef)(v19);
        CExplorerBrowser::_WaitCursor(this, 1);
        Rect = 0LL;
        if ( LayoutDefinition < 0 )
          Rect = v48;
        Instance = CExplorerBrowser::_CreateViewWindow(this, &Rect, (HWND *)this + 44);
        if ( Instance >= 0 )
        {
          if ( *((_DWORD *)this + 123) )
            Instance = -2147467259;
          if ( Instance >= 0 )
          {
            if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
              CExplorerBrowser::_SetAccessibleName((LPCWSTR *)this, *v13);
            v20 = (CRecycleBinManager **)((char *)this + 368);
            if ( LayoutDefinition >= 0 )
              Instance = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD, _QWORD, int))(**((_QWORD **)this + 51)
                                                                                            + 56LL))(
                           *((_QWORD *)this + 51),
                           *v13,
                           *((_QWORD *)this + 44),
                           *((_QWORD *)this + 46),
                           1);
            if ( Instance >= 0 )
            {
              CExplorerBrowser::_SetGroupBy(this, (struct IShellView *)*v13);
              v21 = *v13;
              *((_DWORD *)this + 160) = 1;
              Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))v21->lpVtbl[2].AddRef)(v21, 3LL);
              if ( *((_QWORD *)this + 58) )
              {
                for ( i = 0; ; ++i )
                {
                  v23 = (_DWORD *)*((_QWORD *)this + 58);
                  if ( v23 )
                    LODWORD(v23) = *v23;
                  if ( i >= (int)v23 )
                    break;
                  Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 58), i);
                  if ( Ptr )
                    (*(void (__fastcall **)(PVOID, IUnknown *))(*(_QWORD *)Ptr + 32LL))(Ptr, *v13);
                }
              }
              v24 = (HWND)*((_QWORD *)this + 50);
              if ( v24 )
                SetWindowPos(v24, 0LL, 0, 0, 0, 0, 0x43u);
              if ( Instance >= 0 )
              {
                CExplorerBrowser::_UpdateTravelLog((IUnknown *)this, 0, v45);
                v25 = (IUnknown **)((char *)this + 296);
                if ( *((_QWORD *)this + 37) )
                {
                  v40 = (HWND)*((_QWORD *)this + 43);
                  *((_DWORD *)this + 122) = 1;
                  if ( v40 )
                    SendMessageW(v40, 0xBu, 0LL, 0LL);
                  ((void (__fastcall *)(IUnknown *))(*v25)->lpVtbl[3].AddRef)(*v25);
                  *((_QWORD *)this + 43) = 0LL;
                  SafeRelease<IShellView>((CDefView **)this + 37);
                  *((_DWORD *)this + 122) = 0;
                }
                CoTaskMemFree(*((LPVOID *)this + 39));
                v26 = *((_QWORD *)this + 40);
                *((_QWORD *)this + 40) = 0LL;
                *((_QWORD *)this + 39) = v26;
                SafeRelease<IUpdatableItemSet>((__int64 *)this + 41);
                v27 = *((_QWORD *)this + 42);
                *((_QWORD *)this + 42) = 0LL;
                *((_QWORD *)this + 41) = v27;
                v28 = *v13;
                *v13 = 0LL;
                *v25 = v28;
                v29 = *((_QWORD *)this + 44);
                *((_QWORD *)this + 44) = 0LL;
                *((_QWORD *)this + 43) = v29;
                SafeRelease<IUnknown>((CRecycleBinManager **)this + 45);
                v30 = *v20;
                *v20 = 0LL;
                v31 = *((_QWORD *)this + 51) == 0LL;
                *((_QWORD *)this + 45) = v30;
                if ( !v31 )
                {
                  v32 = *v25;
                  punka = 0LL;
                  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))v32->lpVtbl->QueryInterface)(
                         v32,
                         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                         &punka) < 0
                    || ((int (__fastcall *)(IUnknown *, int *))punka->lpVtbl[1].QueryInterface)(punka, &v45) >= 0
                    && (v45 & 4) != 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 51) + 32LL))(
                      *((_QWORD *)this + 51),
                      hWnd);
                  }
                  if ( punka )
                    ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
                }
                if ( v46 )
                {
                  v41 = (HWND)*((_QWORD *)this + 43);
                  if ( v41 )
                    SetFocus(v41);
                }
                goto LABEL_49;
              }
            }
LABEL_71:
            Pidl_Set((volatile __int64 *)this + 40, 0LL);
            SafeRelease<IShellView>((CDefView **)this + 38);
            SafeRelease<IUpdatableItemSet>((__int64 *)this + 42);
            SafeRelease<IUnknown>(v20);
            *((_QWORD *)this + 44) = 0LL;
LABEL_49:
            CExplorerBrowser::_WaitCursor(this, 0);
            goto LABEL_50;
          }
        }
      }
      else
      {
        Instance = -2147024882;
      }
    }
    v20 = (CRecycleBinManager **)((char *)this + 368);
    goto LABEL_71;
  }
LABEL_50:
  v33 = hWnd;
  hWnd = 0LL;
  if ( v33 )
    (*(void (__fastcall **)(HWND))(*(_QWORD *)v33 + 16LL))(v33);
  return (unsigned int)Instance;
}
