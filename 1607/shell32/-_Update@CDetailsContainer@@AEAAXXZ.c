/*
 * XREFs of ?_Update@CDetailsContainer@@AEAAXXZ @ 0x180050604
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x180050840 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x180050950 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x180050530 (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?_SaveSQMInfoPaneStateChanging@CDetailsContainer@@AEAAXW4PANE_TRACKING_STATE@1@0@Z @ 0x180050574 (-_SaveSQMInfoPaneStateChanging@CDetailsContainer@@AEAAXW4PANE_TRACKING_STATE@1@0@Z.c)
 *     ?_SetVisibility@CDetailsContainer@@AEAAXH@Z @ 0x1800507C0 (-_SetVisibility@CDetailsContainer@@AEAAXH@Z.c)
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x180050D30 (-IsVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDetailsContainer::_Update(CDetailsContainer *this)
{
  char *v1; // rdi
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
  __int64 v14; // rcx
  BOOL v15; // edx
  IUnknown *v16; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = (char *)this + 264;
  v3 = (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 264) != 0
     ? 2
     : 0;
  v4 = StrToID(L"PreviewContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  DirectUI::Element::SetLayoutPos(Descendent, v3 - 3);
  LOBYTE(v3) = (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible(v1) != 0;
  v6 = StrToID(L"PreviewContainer");
  v7 = DirectUI::Element::FindDescendent(this, v6);
  DirectUI::Element::SetVisible(v7, v3);
  v8 = (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 296) != 0
     ? 2
     : 0;
  v9 = StrToID(L"ReadingPane");
  v10 = DirectUI::Element::FindDescendent(this, v9);
  DirectUI::Element::SetLayoutPos(v10, v8 - 3);
  LOBYTE(v8) = (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 296) != 0;
  v11 = StrToID(L"ReadingPane");
  v12 = DirectUI::Element::FindDescendent(this, v11);
  DirectUI::Element::SetVisible(v12, v8);
  v13 = *((_DWORD *)this + 61);
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(this);
  CDetailsContainer::_SaveSQMInfoPaneStateChanging(v14, v13, *((_DWORD *)this + 61));
  v15 = (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible(v1)
     || (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 296);
  CDetailsContainer::_SetVisibility(this, v15);
  v16 = (IUnknown *)*((_QWORD *)this + 26);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v16,
         &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 2LL);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
}
