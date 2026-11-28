/*
 * XREFs of ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x180119B50
 * Callers:
 *     ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ @ 0x18011B150 (-LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?Notify@CStatusBarModuleInner@@UEAAJPEBG@Z @ 0x18011B180 (-Notify@CStatusBarModuleInner@@UEAAJPEBG@Z.c)
 *     ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x18042F4C8 (-_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1800B52D0 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180119C7C (-_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStatusBarModuleInner::_UpdateViewButtons(CStatusBarModuleInner *this)
{
  __int64 (__fastcall *v2)(CDefView *, enum FOLDERVIEWMODE *, int *); // rax
  int v3; // eax
  int v4; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  CStatusBarModuleInner *v7; // rcx
  int v8; // ebx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  CStatusBarModuleInner *v11; // rcx
  enum FOLDERVIEWMODE v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+24h] [rbp-24h] BYREF
  CDefView *v14; // [rsp+28h] [rbp-20h] BYREF

  v14 = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 26),
         &IID_IFolderView,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         (void **)&v14) >= 0 )
  {
    v2 = *(__int64 (__fastcall **)(CDefView *, enum FOLDERVIEWMODE *, int *))(*(_QWORD *)v14 + 288LL);
    v3 = v2 == CDefView::GetViewModeAndIconSize
       ? CDefView::GetViewModeAndIconSize(v14, &v12, &v13)
       : v2(v14, &v12, &v13);
    if ( v3 >= 0 )
    {
      v4 = 0;
      *((_BYTE *)this + 321) = 1;
      if ( v12 == FVM_DETAILS )
        v4 = 8;
      v5 = StrToID(L"ViewMode_Details");
      Descendent = DirectUI::Element::FindDescendent(this, v5);
      CStatusBarModuleInner::_UpdateRadioButton(v7, Descendent, v4);
      v8 = 0;
      if ( ((v12 - 1) & 0xFFFFFFFB) == 0 && v13 == 96 )
        v8 = 8;
      v9 = StrToID(L"ViewMode_LargeIcons");
      v10 = DirectUI::Element::FindDescendent(this, v9);
      CStatusBarModuleInner::_UpdateRadioButton(v11, v10, v8);
      *((_BYTE *)this + 321) = 0;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
}
