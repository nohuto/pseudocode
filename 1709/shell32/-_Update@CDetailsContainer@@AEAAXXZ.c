/*
 * XREFs of ?_Update@CDetailsContainer@@AEAAXXZ @ 0x18000521C
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x180005500 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x180005600 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_SaveSQMInfoPaneStateChanging@CDetailsContainer@@AEAAXW4PANE_TRACKING_STATE@1@0@Z @ 0x1800050D0 (-_SaveSQMInfoPaneStateChanging@CDetailsContainer@@AEAAXW4PANE_TRACKING_STATE@1@0@Z.c)
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x180005158 (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?_SetVisibility@CDetailsContainer@@AEAAXH@Z @ 0x1800051A8 (-_SetVisibility@CDetailsContainer@@AEAAXH@Z.c)
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x180005870 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 264);
  v3 = 2 * (*((_DWORD *)v1 + 6) & 1) - 3;
  v4 = StrToID(L"PreviewContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  DirectUI::Element::SetLayoutPos(Descendent, v3);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(v1);
  LOBYTE(v3) = v1[24] & 1;
  v6 = StrToID(L"PreviewContainer");
  v7 = DirectUI::Element::FindDescendent(this, v6);
  DirectUI::Element::SetVisible(v7, v3);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 296);
  v8 = 2 * (*((_DWORD *)this + 80) & 1) - 3;
  v9 = StrToID(L"ReadingPane");
  v10 = DirectUI::Element::FindDescendent(this, v9);
  DirectUI::Element::SetLayoutPos(v10, v8);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 296);
  LOBYTE(v8) = *((_BYTE *)this + 320) & 1;
  v11 = StrToID(L"ReadingPane");
  v12 = DirectUI::Element::FindDescendent(this, v11);
  DirectUI::Element::SetVisible(v12, v8);
  v13 = *((_DWORD *)this + 61);
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(this);
  CDetailsContainer::_SaveSQMInfoPaneStateChanging(v14, v13, *((_DWORD *)this + 61));
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(v1);
  v15 = 1;
  if ( (v1[24] & 1) == 0 )
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 296);
    if ( (*((_BYTE *)this + 320) & 1) == 0 )
      v15 = 0;
  }
  CDetailsContainer::_SetVisibility((IPropertyBag **)this, v15);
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
