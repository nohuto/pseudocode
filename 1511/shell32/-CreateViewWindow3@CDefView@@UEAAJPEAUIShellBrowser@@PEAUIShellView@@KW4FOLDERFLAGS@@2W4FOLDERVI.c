/*
 * XREFs of ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180086320
 * Callers:
 *     ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z @ 0x1802A9790 (-CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007F650 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180083274 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x180085E80 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180086160 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x180086BF8 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x180086C68 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?_RegisterWindow@CDefView@@AEAAXXZ @ 0x18008729C (-_RegisterWindow@CDefView@@AEAAXXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180088FA0 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800BEBE8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800CB44C (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800CB4C4 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     GetUIThreadThumbnailCache @ 0x1800D9780 (GetUIThreadThumbnailCache.c)
 *     LogicalViewModeFromViewMode @ 0x1800DC534 (LogicalViewModeFromViewMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetStackedKeyFromIDList @ 0x18011530C (GetStackedKeyFromIDList.c)
 *     IUnknown_BeginBrowserProgressSession @ 0x180121C9C (IUnknown_BeginBrowserProgressSession.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ViewModeFromSVID @ 0x1802484B0 (ViewModeFromSVID.c)
 *     ?_AddCopyHook@CDefView@@AEAAXXZ @ 0x1802B1C2C (-_AddCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_UseClassicViewState@@YAHXZ @ 0x1802BC3EC (-_UseClassicViewState@@YAHXZ.c)
 */

__int64 __fastcall CDefView::CreateViewWindow3(
        CDefView *this,
        struct IShellBrowser *a2,
        IUnknown *a3,
        char a4,
        enum FOLDERFLAGS a5,
        enum FOLDERFLAGS a6,
        enum FOLDERVIEWMODE a7,
        const struct _GUID *a8,
        const struct tagRECT *a9,
        HWND *a10)
{
  int v13; // r13d
  __int64 v14; // rbx
  int (*v15)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdi
  int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // rsi
  int (*v19)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdi
  IUnknown *v20; // rcx
  __int64 v21; // rdi
  int (*v22)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rbx
  __int64 v23; // rcx
  CDefView *v24; // rcx
  LONG WindowLongW; // eax
  __int64 v26; // rbx
  int (*v27)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdi
  int (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v29; // rbx
  int (*v30)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdi
  int v31; // eax
  int v32; // ecx
  int (__fastcall ***v33)(_QWORD, GUID *, void **); // rdi
  __int16 ViewFlags; // ax
  char v35; // dl
  IUnknown *v36; // rcx
  HWND v37; // rcx
  bool v38; // cl
  __int64 v39; // rcx
  __int64 v40; // rbx
  int (*v41)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdi
  int v42; // eax
  __int64 v43; // rdi
  __int64 v45; // rax
  _QWORD *v46; // rsi
  __int64 v47; // rdx
  __int64 v48; // rbx
  struct IShellViewVtbl *lpVtbl; // rax
  char v50; // al
  int InitialCollection; // [rsp+60h] [rbp-69h]
  _BYTE v53[16]; // [rsp+78h] [rbp-51h] BYREF
  void *v54; // [rsp+88h] [rbp-41h] BYREF
  __int64 v55; // [rsp+90h] [rbp-39h] BYREF
  void *v56; // [rsp+98h] [rbp-31h] BYREF
  unsigned int v57; // [rsp+A0h] [rbp-29h] BYREF
  _DWORD v58[3]; // [rsp+A4h] [rbp-25h] BYREF
  _BYTE v59[24]; // [rsp+B0h] [rbp-19h] BYREF

  *a10 = 0LL;
  *((_DWORD *)this + 345) = GetCurrentThreadId();
  if ( !*((_QWORD *)this + 79) && a2 )
  {
    IUnknown_SetSite(*((IUnknown **)this + 105), (IUnknown *)this);
    IUnknown_SetSite(*((IUnknown **)this + 163), (IUnknown *)this);
    v58[0] = 0;
    v13 = -2147467263;
    if ( *((_QWORD *)this + 105) )
    {
      v14 = *((_QWORD *)this + 105);
      if ( v14 )
      {
        v15 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v14 + 24LL);
        v16 = v15 == CBaseShellFolderViewCB::MessageSFVCB
            ? CBaseShellFolderViewCB::MessageSFVCB(*((CBaseShellFolderViewCB **)this + 105), 0x64u, 0LL, (__int64)v58)
            : ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _DWORD *))v15)(*((_QWORD *)this + 105), 100LL, 0LL, v58);
      }
      else
      {
        v16 = -2147467263;
      }
      if ( v16 >= 0 && v58[0] )
        return 2147942405LL;
    }
    *((_QWORD *)this + 69) = a2;
    ((void (__fastcall *)(struct IShellBrowser *))a2->lpVtbl->AddRef)(a2);
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 69) + 24LL))(
      *((_QWORD *)this + 69),
      (char *)this + 624);
    v17 = *((_QWORD *)this + 105);
    if ( v17 )
    {
      v18 = *((_QWORD *)this + 78);
      v19 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v17 + 24LL);
      if ( v19 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(*((CBaseShellFolderViewCB **)this + 105), 0x2Eu, 0LL, v18);
      else
        ((void (__fastcall *)(_QWORD, __int64, _QWORD, __int64))v19)(*((_QWORD *)this + 105), 46LL, 0LL, v18);
    }
    InitialCollection = 0;
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v53, *((struct IUnknown **)this + 69));
    SafeRelease<IShellItemArray>((__int64 *)this + 161);
    IUnknown_QueryService(
      *((IUnknown **)this + 69),
      &IID_ITrackEvents,
      &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
      (void **)this + 161);
    TrackOperation((IUnknown *)this, (__int64)L"CreateViewWindow", 0, 0);
    IUnknown_BeginBrowserProgressSession(*((_QWORD *)this + 69), (char *)this + 1124);
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 67))(
      *((_QWORD *)this + 67),
      &GUID_000214e5_0000_0000_c000_000000000046,
      (char *)this + 592);
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 67))(
      *((_QWORD *)this + 67),
      &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
      (char *)this + 600);
    ((void (__fastcall *)(struct IShellBrowser *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_000214f1_0000_0000_c000_000000000046,
      (char *)this + 560);
    v20 = (IUnknown *)*((_QWORD *)this + 18);
    *(_QWORD *)&v58[1] = 0LL;
    *((_DWORD *)this + 355) = IUnknown_QueryService(
                                v20,
                                (const GUID *const)&SID_TouchViewController,
                                &GUID_00000000_0000_0000_c000_000000000046,
                                (void **)&v58[1]) == 0;
    *((_DWORD *)this + 342) |= a5;
    CDefView::_ApplySettings(this, 0, 0);
    v21 = *((_QWORD *)this + 105);
    if ( v21 )
    {
      v22 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v21 + 24LL);
      if ( v22 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(*((CBaseShellFolderViewCB **)this + 105), 0x63u, 0LL, (__int64)a3);
      else
        ((void (__fastcall *)(_QWORD, __int64, _QWORD, IUnknown *))v22)(*((_QWORD *)this + 105), 99LL, 0LL, a3);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 163) + 72LL))(
      *((_QWORD *)this + 163),
      (unsigned int)a5,
      (unsigned int)a6);
    *((_DWORD *)this + 200) &= ~0x10000000u;
    *((_DWORD *)this + 200) |= (((unsigned __int8)(a5 & a6 & 0x20) >> 5) & 1) << 28;
    if ( (a4 & 2) != 0 )
    {
      if ( !a8 )
        goto LABEL_16;
      v45 = *(_QWORD *)&a8->Data1 - VID_DefaultView;
      if ( *(_QWORD *)&a8->Data1 == (_QWORD)VID_DefaultView )
        v45 = *(_QWORD *)a8->Data4 - *((_QWORD *)&VID_DefaultView + 1);
      if ( v45 )
      {
        if ( (int)ViewModeFromSVID(a8, &v57) >= 0 )
        {
          v23 = v57;
          goto LABEL_82;
        }
      }
      else
      {
LABEL_16:
        v23 = (unsigned int)a7;
        if ( (unsigned int)(a7 - 1) <= 7 )
        {
LABEL_82:
          v46 = (_QWORD *)*((_QWORD *)this + 163);
          v48 = (unsigned int)LogicalViewModeFromViewMode(v23, *v46);
          (*(void (__fastcall **)(_QWORD *, __int64, __int64))(v47 + 56))(v46, v48, 0xFFFFFFFFLL);
        }
      }
    }
    if ( a3 && !*((_DWORD *)this + 355) )
    {
      if ( (unsigned int)_UseClassicViewState() )
      {
        v56 = 0LL;
        if ( IUnknown_QueryService(
               a3,
               (const GUID *const)&SID_ViewSettings,
               &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
               &v56) >= 0 )
        {
          v54 = 0LL;
          if ( (*(int (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v56 + 80LL))(
                 v56,
                 &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                 &v54) >= 0 )
            (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 163) + 88LL))(*((_QWORD *)this + 163), v54);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v54);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v56);
      }
      lpVtbl = (struct IShellViewVtbl *)a3->lpVtbl;
      v55 = 0LL;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
             a3,
             &GUID_61b0df1c_3051_427d_bbcd_4e72db183be5,
             &v55) >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v55 + 24LL))(v55, &v57) >= 0 )
      {
        v54 = 0LL;
        if ( IUnknown_QueryService(
               a3,
               (const GUID *const)&SID_ViewSettings,
               &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
               &v54) >= 0 )
        {
          v50 = v57;
          if ( (v57 & 2) != 0 )
          {
            v56 = 0LL;
            if ( (*(int (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v54 + 80LL))(
                   v54,
                   &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                   &v56) >= 0 )
              (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 163) + 88LL))(*((_QWORD *)this + 163), v56);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v56);
            v50 = v57;
          }
          if ( (v50 & 1) != 0
            && (*(int (__fastcall **)(void *, _BYTE *, void **))(*(_QWORD *)v54 + 24LL))(v54, v59, &v56) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**((_QWORD **)this + 163) + 32LL))(
              *((_QWORD *)this + 163),
              v59,
              (unsigned int)v56);
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v54);
      }
      if ( v55 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    GetStackedKeyFromIDList(0LL);
    *((_DWORD *)this + 340) = *((_QWORD *)this + 68) != 0LL;
    CDefView::_RegisterWindow(v24);
    WindowLongW = GetWindowLongW(*((HWND *)this + 78), -20);
    if ( SHFusionCreateWindowEx(
           WindowLongW & 0x400000,
           L"SHELLDLL_DefView",
           0LL,
           0x46010000u,
           a9->left,
           a9->top,
           a9->right - a9->left,
           a9->bottom - a9->top,
           *((HWND *)this + 78),
           0LL,
           g_hinst,
           this) )
    {
      *a10 = (HWND)*((_QWORD *)this + 79);
      v26 = *((_QWORD *)this + 105);
      if ( v26 )
      {
        v27 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v26 + 24LL);
        if ( v27 == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(
            *((CBaseShellFolderViewCB **)this + 105),
            0xFu,
            *((_QWORD *)this + 79),
            0LL);
        else
          ((void (__fastcall *)(_QWORD, __int64, _QWORD))v27)(*((_QWORD *)this + 105), 15LL, *((_QWORD *)this + 79));
      }
      v28 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
      if ( v28 && (**v28)(*((_QWORD *)this + 69), &GUID_2f7325e3_dd2c_4f75_b966_9bed1737491c, &v55) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v55 + 24LL))(v55, *((_QWORD *)this + 79));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
      }
      v29 = *((_QWORD *)this + 105);
      if ( v29 )
      {
        v30 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v29 + 24LL);
        if ( v30 == CBaseShellFolderViewCB::MessageSFVCB )
          v31 = CBaseShellFolderViewCB::MessageSFVCB(
                  *((CBaseShellFolderViewCB **)this + 105),
                  0x5Eu,
                  0LL,
                  (__int64)this + 416);
        else
          v31 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, char *))v30)(
                  *((_QWORD *)this + 105),
                  94LL,
                  0LL,
                  (char *)this + 416);
        v32 = v31;
      }
      else
      {
        v32 = -2147467263;
      }
      *((_DWORD *)this + 109) = v32 >= 0;
      CDefView::_ApplySettings(this, 0, 1);
      v33 = (int (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 69);
      *((_DWORD *)this + 200) |= 0x4000u;
      *((_DWORD *)this + 258) = 1;
      if ( (**v33)(v33, &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &v54) >= 0 )
      {
        (*(void (__fastcall **)(void *, CDefView *))(*(_QWORD *)v54 + 88LL))(v54, this);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v54 + 16LL))(v54);
      }
      if ( (int)CDefView::_LoadPersistedHistory((IUnknown *)this) < 0 && !*((_DWORD *)this + 355) )
        CDefView::_SelectFromPreviousView(this, a3);
      if ( (CDefView::_GetViewFlags(this) & 0x1000) != 0 )
        goto LABEL_66;
      ViewFlags = CDefView::_GetViewFlags(this);
      v35 = 16;
      if ( (ViewFlags & 0x800) == 0 )
        v35 = 80;
      if ( (a4 & 1) == 0 )
        v35 |= 8u;
      if ( (a4 & 8) == 0 )
        v35 |= 1u;
      InitialCollection = CDefView::_CreateInitialCollection((__int64)this, v35);
      if ( InitialCollection >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 67) + 64LL))(
          *((_QWORD *)this + 67),
          *((_QWORD *)this + 78),
          &GUID_00000122_0000_0000_c000_000000000046,
          (char *)this + 712);
        if ( (*((_DWORD *)this + 200) & 0x10000000) == 0 )
        {
          v36 = (IUnknown *)*((_QWORD *)this + 18);
          v56 = 0LL;
          if ( IUnknown_QueryService(
                 v36,
                 (const GUID *const)&SID_SNoViewDropTarget,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v56) < 0 )
          {
            v37 = (HWND)*((_QWORD *)this + 80);
            if ( v37 )
              v38 = RegisterDragDrop(v37, (LPDROPTARGET)this + 8) >= 0;
            else
              v38 = 0;
            *((_DWORD *)this + 200) &= ~0x200u;
            *((_DWORD *)this + 200) |= v38 << 9;
          }
          ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v56);
        }
        PostMessageW(*((HWND *)this + 79), 0x4A5u, 0LL, 0LL);
        v40 = *((_QWORD *)this + 105);
        if ( v40 )
        {
          v41 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v40 + 24LL);
          if ( v41 == CBaseShellFolderViewCB::MessageSFVCB )
            v42 = CBaseShellFolderViewCB::MessageSFVCB(*((CBaseShellFolderViewCB **)this + 105), 0x14u, 0LL, 0LL);
          else
            v42 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))v41)(*((_QWORD *)this + 105), 20LL, 0LL);
          v13 = v42;
        }
        if ( v13 >= 0 )
          CDefView::_AddCopyHook(this);
        v43 = *((_QWORD *)this + 18);
        if ( !v43 )
        {
          if ( !*((_QWORD *)this + 69) )
          {
LABEL_63:
            if ( (*((_DWORD *)this + 200) & 0x10000000) == 0 && (a4 & 0x10) == 0 )
              GetUIThreadThumbnailCache(v39, (char *)this + 1336);
            goto LABEL_66;
          }
          v43 = *((_QWORD *)this + 69);
        }
        *((_QWORD *)this + 169) = v43;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 8LL))(v43);
        if ( !*((_DWORD *)this + 229) )
          IUnknown_ProfferService(*((_QWORD *)this + 169), &IID_IFolderView, (char *)this + 200, (char *)this + 916);
        if ( !*((_DWORD *)this + 230) )
          IUnknown_ProfferService(*((_QWORD *)this + 169), &IID_INewMenuClient, (char *)this + 200, (char *)this + 920);
        if ( !*((_DWORD *)this + 231) )
          IUnknown_ProfferService(
            *((_QWORD *)this + 169),
            &IID_IInvocationLocation,
            (char *)this + 200,
            (char *)this + 924);
        goto LABEL_63;
      }
      CDefView::_DestroyView(this, 1);
    }
    else
    {
      InitialCollection = -2147467259;
    }
LABEL_66:
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v58[1]);
    CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v53);
    TrackOperation((IUnknown *)this, (__int64)L"CreateViewWindow", 0, 1u);
    return (unsigned int)InitialCollection;
  }
  return 2147549183LL;
}
