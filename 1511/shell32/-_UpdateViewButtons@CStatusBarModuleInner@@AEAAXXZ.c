/*
 * XREFs of ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x18003AE20
 * Callers:
 *     ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ @ 0x18003ADF0 (-LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?Notify@CStatusBarModuleInner@@UEAAJPEBG@Z @ 0x18003C3F0 (-Notify@CStatusBarModuleInner@@UEAAJPEBG@Z.c)
 *     ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x180413DB0 (-_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x18003AF40 (-_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CStatusBarModuleInner::_UpdateViewButtons(CStatusBarModuleInner *this)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  CStatusBarModuleInner *v5; // rcx
  int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  CStatusBarModuleInner *v9; // rcx
  int v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+24h] [rbp-24h] BYREF
  void *v12; // [rsp+28h] [rbp-20h] BYREF

  v12 = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 26),
         &IID_IFolderView,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &v12) >= 0
    && (*(int (__fastcall **)(void *, int *, int *))(*(_QWORD *)v12 + 288LL))(v12, &v10, &v11) >= 0 )
  {
    v2 = 0;
    *((_BYTE *)this + 321) = 1;
    if ( v10 == 4 )
      v2 = 8;
    v3 = StrToID(L"ViewMode_Details");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    CStatusBarModuleInner::_UpdateRadioButton(v5, Descendent, v2);
    v6 = 0;
    if ( ((v10 - 1) & 0xFFFFFFFB) == 0 && v11 == 96 )
      v6 = 8;
    v7 = StrToID(L"ViewMode_LargeIcons");
    v8 = DirectUI::Element::FindDescendent(this, v7);
    CStatusBarModuleInner::_UpdateRadioButton(v9, v8, v6);
    *((_BYTE *)this + 321) = 0;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
}
