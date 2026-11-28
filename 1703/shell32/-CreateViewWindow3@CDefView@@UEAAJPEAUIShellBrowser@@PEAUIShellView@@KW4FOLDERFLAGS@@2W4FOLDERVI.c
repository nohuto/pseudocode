/*
 * XREFs of ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18003B9F0
 * Callers:
 *     ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z @ 0x1801BFC60 (-CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x180032E30 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18003B4EC (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x18003B79C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z @ 0x18003B938 (-_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x18003C204 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x18003C2C0 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_RegisterWindow@CDefView@@AEAAXXZ @ 0x18003C7C0 (-_RegisterWindow@CDefView@@AEAAXXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x18003E57C (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180040BDC (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180041F10 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180045930 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x18009BBA4 (-IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A7CB4 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800B5C5C (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800B5C9C (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x1800C1B8C (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800C3538 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800C51C4 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ViewModeFromSVID @ 0x180193144 (ViewModeFromSVID.c)
 *     ?_AddCopyHook@CDefView@@AEAAXXZ @ 0x1801CA840 (-_AddCopyHook@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::CreateViewWindow3(
        CDefView *this,
        struct IShellBrowser *a2,
        IUnknown *a3,
        FOLDERVIEWMODE a4,
        enum FOLDERFLAGS a5,
        enum FOLDERFLAGS a6,
        enum FOLDERVIEWMODE a7,
        const struct _GUID *a8,
        const struct tagRECT *a9,
        HWND *a10)
{
  __int64 (__fastcall *v13)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdx
  int v14; // r14d
  CBaseShellFolderViewCB *v15; // rcx
  __int64 (__fastcall *v16)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v17; // eax
  HWND *v18; // r15
  CBaseShellFolderViewCB *v19; // rcx
  HWND v20; // r9
  __int64 (__fastcall *v21)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  IUnknown *v22; // rcx
  CBaseShellFolderViewCB *v23; // rcx
  __int64 (__fastcall *v24)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  char v25; // bl
  enum FOLDERVIEWMODE v26; // ecx
  CDefView *v27; // rcx
  LONG WindowLongW; // eax
  CBaseShellFolderViewCB *v29; // rcx
  unsigned __int64 v30; // r8
  __int64 (__fastcall *v31)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int (__fastcall ***v32)(_QWORD, GUID *, FOLDERVIEWMODE *); // rcx
  CBaseShellFolderViewCB *v33; // rcx
  char *v34; // r9
  __int64 (__fastcall *v35)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v36; // eax
  int (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // rcx
  int v38; // eax
  unsigned int v39; // r8d
  __int64 v40; // rdx
  IUnknown *v41; // rcx
  HRESULT v42; // eax
  int v43; // ecx
  CBaseShellFolderViewCB *v44; // rcx
  __int64 (__fastcall *v45)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v46; // eax
  const struct _GUID *v47; // rcx
  __int64 v49; // rax
  enum FOLDERLOGICALVIEWMODE v50; // eax
  __int64 v51; // r8
  __int64 v52; // r9
  int InitialCollection; // [rsp+60h] [rbp-49h]
  _BYTE v54[16]; // [rsp+68h] [rbp-41h] BYREF
  FOLDERVIEWMODE v55[2]; // [rsp+78h] [rbp-31h] BYREF
  __int64 v56; // [rsp+80h] [rbp-29h] BYREF
  __int64 v57; // [rsp+88h] [rbp-21h] BYREF
  void *v58; // [rsp+90h] [rbp-19h] BYREF
  void *ppvOut; // [rsp+98h] [rbp-11h] BYREF

  v55[0] = a4;
  v58 = a10;
  *a10 = 0LL;
  *((_DWORD *)this + 345) = GetCurrentThreadId();
  if ( !*((_QWORD *)this + 79) && a2 )
  {
    IUnknown_SetSite(*((IUnknown **)this + 105), (IUnknown *)this);
    IUnknown_SetSite(*((IUnknown **)this + 163), (IUnknown *)this);
    v13 = CBaseShellFolderViewCB::MessageSFVCB;
    LODWORD(v57) = 0;
    v14 = -2147467263;
    if ( *((_QWORD *)this + 105) )
    {
      v15 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
      if ( v15 )
      {
        v16 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v15 + 24LL);
        v17 = v16 == CBaseShellFolderViewCB::MessageSFVCB
            ? CBaseShellFolderViewCB::MessageSFVCB(v15, 0x64u, 0LL, (__int64)&v57)
            : v16(v15, 100u, 0LL, (__int64)&v57);
      }
      else
      {
        v17 = -2147467263;
      }
      if ( v17 >= 0 && (_DWORD)v57 )
        return 2147942405LL;
    }
    *((_QWORD *)this + 69) = a2;
    ((void (__fastcall *)(struct IShellBrowser *, __int64 (__fastcall *)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64)))a2->lpVtbl->AddRef)(
      a2,
      v13);
    v18 = (HWND *)((char *)this + 624);
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 69) + 24LL))(
      *((_QWORD *)this + 69),
      (char *)this + 624);
    v19 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
    if ( v19 )
    {
      v20 = *v18;
      v21 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v19 + 24LL);
      if ( v21 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(v19, 0x2Eu, 0LL, (__int64)v20);
      else
        v21(v19, 46u, 0LL, (__int64)v20);
    }
    InitialCollection = 0;
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v54, *((struct IUnknown **)this + 69));
    SafeRelease<IShellItemArray>((__int64 *)this + 161);
    IUnknown_QueryService(
      *((IUnknown **)this + 69),
      &IID_ITrackEvents,
      &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
      (void **)this + 161);
    TrackOperation(this, L"CreateViewWindow", 0LL, 0LL);
    IUnknown_BeginBrowserProgressSession(*((struct IUnknown **)this + 69), (unsigned int *)this + 281);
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
    v22 = (IUnknown *)*((_QWORD *)this + 18);
    ppvOut = 0LL;
    *((_DWORD *)this + 355) = IUnknown_QueryService(
                                v22,
                                (const GUID *const)&SID_TouchViewController,
                                &GUID_00000000_0000_0000_c000_000000000046,
                                &ppvOut) == 0;
    *((_DWORD *)this + 342) |= a5;
    CDefView::_ApplySettings(this, 0, 0);
    v23 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
    if ( v23 )
    {
      v24 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v23 + 24LL);
      if ( v24 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(v23, 0x63u, 0LL, (__int64)a3);
      else
        v24(v23, 99u, 0LL, (__int64)a3);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 163) + 72LL))(
      *((_QWORD *)this + 163),
      (unsigned int)a5,
      (unsigned int)a6);
    *((_DWORD *)this + 200) &= ~0x10000000u;
    v25 = v55[0];
    *((_DWORD *)this + 200) |= (((unsigned __int8)a6 & (unsigned __int8)a5 & 0x20) != 0) << 28;
    if ( (v25 & 2) != 0 )
    {
      if ( !a8 )
        goto LABEL_16;
      v49 = *(_QWORD *)&a8->Data1 - VID_DefaultView;
      if ( *(_QWORD *)&a8->Data1 == (_QWORD)VID_DefaultView )
        v49 = *(_QWORD *)a8->Data4 - *((_QWORD *)&VID_DefaultView + 1);
      if ( v49 )
      {
        if ( (int)ViewModeFromSVID(a8, v55) < 0 )
          goto LABEL_17;
        v26 = v55[0];
      }
      else
      {
LABEL_16:
        v26 = a7;
        if ( (unsigned int)(a7 - 1) > 7 )
          goto LABEL_17;
      }
      v50 = LogicalViewModeFromViewMode(v26);
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(v51 + 56))(v52, (unsigned int)v50, 0xFFFFFFFFLL);
    }
LABEL_17:
    CDefView::_InitFromPreviousView(this, a3);
    GetStackedKeyFromIDList(0LL, *((struct IShellFolder **)this + 67), (struct _tagpropertykey *)((char *)this + 936));
    *((_DWORD *)this + 340) = *((_QWORD *)this + 68) != 0LL;
    CDefView::_RegisterWindow(v27);
    WindowLongW = GetWindowLongW(*v18, -20);
    if ( SHFusionCreateWindowEx(
           (WindowLongW & 0x400000) != 0 ? 0x400000 : 0,
           L"SHELLDLL_DefView",
           0LL,
           0x46010000u,
           a9->left,
           a9->top,
           a9->right - a9->left,
           a9->bottom - a9->top,
           *v18,
           0LL,
           g_hinst,
           this) )
    {
      *(_QWORD *)v58 = *((_QWORD *)this + 79);
      v29 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
      if ( v29 )
      {
        v30 = *((_QWORD *)this + 79);
        v31 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v29 + 24LL);
        if ( v31 == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v29, 0xFu, v30, 0LL);
        else
          v31(v29, 15u, v30, 0LL);
      }
      v32 = (int (__fastcall ***)(_QWORD, GUID *, FOLDERVIEWMODE *))*((_QWORD *)this + 69);
      if ( v32 && (**v32)(v32, &GUID_2f7325e3_dd2c_4f75_b966_9bed1737491c, v55) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v55 + 24LL))(*(_QWORD *)v55, *((_QWORD *)this + 79));
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v55 + 16LL))(*(_QWORD *)v55);
      }
      v33 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
      if ( v33 )
      {
        v34 = (char *)this + 416;
        v35 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v33 + 24LL);
        if ( v35 == CBaseShellFolderViewCB::MessageSFVCB )
          v36 = CBaseShellFolderViewCB::MessageSFVCB(v33, 0x5Eu, 0LL, (__int64)v34);
        else
          v36 = v35(v33, 94u, 0LL, (__int64)v34);
      }
      else
      {
        v36 = -2147467263;
      }
      *((_DWORD *)this + 109) = v36 >= 0;
      CDefView::_ApplySettings(this, 0, 1);
      v37 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
      *((_DWORD *)this + 200) |= 0x4000u;
      *((_DWORD *)this + 258) = 1;
      if ( (**v37)(v37, &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &v56) >= 0 )
      {
        (*(void (__fastcall **)(__int64, CDefView *))(*(_QWORD *)v56 + 88LL))(v56, this);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
      }
      if ( (int)CDefView::_LoadPersistedHistory((IUnknown *)this) < 0 && !*((_DWORD *)this + 355) )
        CDefView::_SelectFromPreviousView(this, a3);
      if ( (CDefView::_GetViewFlags(this) & 0x1000) != 0 )
        goto LABEL_63;
      v38 = ~(unsigned __int8)((unsigned int)CDefView::_GetViewFlags(this) >> 5) & 0x40 | 0x10;
      v39 = v38 | 8;
      if ( (v25 & 1) != 0 )
        v39 = v38;
      v40 = v39 | 1;
      if ( (v25 & 8) != 0 )
        v40 = v39;
      InitialCollection = CDefView::_CreateInitialCollection(this, v40);
      if ( InitialCollection >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, HWND, GUID *, char *))(**((_QWORD **)this + 67) + 64LL))(
          *((_QWORD *)this + 67),
          *v18,
          &GUID_00000122_0000_0000_c000_000000000046,
          (char *)this + 712);
        if ( (*((_DWORD *)this + 200) & 0x10000000) == 0 )
        {
          v41 = (IUnknown *)*((_QWORD *)this + 18);
          v58 = 0LL;
          if ( IUnknown_QueryService(
                 v41,
                 (const GUID *const)&SID_SNoViewDropTarget,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v58) < 0 )
          {
            if ( *((_QWORD *)this + 80) )
            {
              v42 = RegisterDragDrop(
                      *((HWND *)this + 80),
                      (LPDROPTARGET)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
              v43 = 0;
              if ( v42 >= 0 )
                v43 = 512;
            }
            else
            {
              v43 = 0;
            }
            *((_DWORD *)this + 200) &= ~0x200u;
            *((_DWORD *)this + 200) |= v43;
          }
          ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&v58);
        }
        PostMessageW(*((HWND *)this + 79), 0x4A5u, 0LL, 0LL);
        v44 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
        if ( v44 )
        {
          v45 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v44 + 24LL);
          if ( v45 == CBaseShellFolderViewCB::MessageSFVCB )
            v46 = CBaseShellFolderViewCB::MessageSFVCB(v44, 0x14u, 0LL, 0LL);
          else
            v46 = ((__int64 (__fastcall *)(CBaseShellFolderViewCB *, __int64, _QWORD))v45)(v44, 20LL, 0LL);
          v14 = v46;
        }
        if ( v14 >= 0 )
          CDefView::_AddCopyHook(this);
        v47 = (const struct _GUID *)*((_QWORD *)this + 18);
        if ( !v47 )
        {
          if ( !*((_QWORD *)this + 69) )
          {
LABEL_60:
            if ( (*((_DWORD *)this + 200) & 0x10000000) == 0 && (v25 & 0x10) == 0 )
              GetUIThreadThumbnailCache(v47, (void **)this + 167);
            goto LABEL_63;
          }
          v47 = (const struct _GUID *)*((_QWORD *)this + 69);
        }
        *((_QWORD *)this + 169) = v47;
        (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v47->Data1 + 8LL))(v47);
        if ( !*((_DWORD *)this + 229) )
          IUnknown_ProfferService(
            *((_QWORD *)this + 169),
            &IID_IFolderView,
            ((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
        if ( !*((_DWORD *)this + 230) )
          IUnknown_ProfferService(
            *((_QWORD *)this + 169),
            &IID_INewMenuClient,
            ((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
        if ( !*((_DWORD *)this + 231) )
          IUnknown_ProfferService(
            *((_QWORD *)this + 169),
            &GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
            ((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
        goto LABEL_60;
      }
      CDefView::_DestroyView(this, 1);
    }
    else
    {
      InitialCollection = -2147467259;
    }
LABEL_63:
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&ppvOut);
    CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v54);
    TrackOperation(this, L"CreateViewWindow", 0LL, 1LL);
    return (unsigned int)InitialCollection;
  }
  return 2147549183LL;
}
