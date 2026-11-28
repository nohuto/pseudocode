/*
 * XREFs of ?_Update@CDetailsContainer@@AEAAXXZ @ 0x18001CEB8
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x18001D100 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x18001D250 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x18001CE74 (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?_SetVisibility@CDetailsContainer@@AEAAXH@Z @ 0x18001D080 (-_SetVisibility@CDetailsContainer@@AEAAXH@Z.c)
 *     ?IsVisible@?$CPaneState@$E?POLID_NoReadingPane@@3U_GUID@@B$E?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x18001D710 (-IsVisible@-$CPaneState@$E-POLID_NoReadingPane@@3U_GUID@@B$E-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CDetailsContainer::_Update(CDetailsContainer *this)
{
  char *v1; // rsi
  int v3; // ebx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  int v8; // ebx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  int v13; // ebx
  int v14; // r15d
  BOOL v15; // edx
  IUnknown *v16; // rcx
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v18[8]; // [rsp+38h] [rbp-28h] BYREF

  v1 = (char *)this + 264;
  v3 = (unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 264) != 0
     ? 2
     : 0;
  v4 = StrToID(L"PreviewContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  DirectUI::Element::SetLayoutPos(Descendent, v3 - 3);
  LOBYTE(v3) = (unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible(v1) != 0;
  v6 = StrToID(L"PreviewContainer");
  v7 = DirectUI::Element::FindDescendent(this, v6);
  DirectUI::Element::SetVisible(v7, v3);
  v8 = (unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 296) != 0
     ? 2
     : 0;
  v9 = StrToID(L"ReadingPane");
  v10 = DirectUI::Element::FindDescendent(this, v9);
  DirectUI::Element::SetLayoutPos(v10, v8 - 3);
  LOBYTE(v8) = (unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 296) != 0;
  v11 = StrToID(L"ReadingPane");
  v12 = DirectUI::Element::FindDescendent(this, v11);
  DirectUI::Element::SetVisible(v12, v8);
  v13 = *((_DWORD *)this + 61);
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(this);
  v14 = *((_DWORD *)this + 61);
  if ( v13 != v14 )
  {
    memset_0(v18, 0, sizeof(v18));
    v18[2] = v13;
    v18[0] = 16;
    v18[1] = 1;
    v18[4] = 16;
    v18[6] = v14;
    v18[5] = 1;
    WinSqmAddToStreamEx(0LL, 7974LL, 2LL, v18, 0);
  }
  v15 = (unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible(v1)
     || (unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 296);
  CDetailsContainer::_SetVisibility(this, v15);
  v16 = (IUnknown *)*((_QWORD *)this + 26);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v16,
         (const GUID *const)&SID_SExplorerRibbon,
         &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 2LL);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
}
