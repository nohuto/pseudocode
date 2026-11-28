/*
 * XREFs of ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x18000C160
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_ReadFailOnWrongSize@@YAJPEAUIStream@@PEAXK@Z @ 0x18000A844 (-_ReadFailOnWrongSize@@YAJPEAUIStream@@PEAXK@Z.c)
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x18000BCA0 (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x18000BD78 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x18000C44C (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x18000C4B0 (-Update@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x18000C598 (-Update@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x180088F24 (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x1803A2474 (-OverrideVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QE.c)
 */

__int64 __fastcall CDetailsContainer::LayoutInitialized(CDetailsContainer *this)
{
  unsigned int v1; // edi
  CDetailsContainer *v2; // r14
  unsigned int v4; // r15d
  int v5; // r8d
  struct IStream *v6; // rbx
  int v7; // r8d
  char *v8; // rbx
  unsigned int v10; // [rsp+20h] [rbp-38h] BYREF
  struct IStream *v11; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  v2 = (CDetailsContainer *)((char *)this - 216);
  v11 = 0LL;
  v4 = 0;
  if ( (int)CElementWithSite::GetPersistStream((CDetailsContainer *)((char *)this - 216), 2, 0, &v11) >= 0 )
  {
    v6 = v11;
    if ( (int)_ReadFailOnWrongSize(v11, &v10, v5) >= 0 )
    {
      v4 = v10;
      if ( (int)_ReadFailOnWrongSize(v6, &v10, v7) >= 0 )
        v1 = v10;
    }
  }
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::Update(
    (char *)this + 48,
    *((_QWORD *)this - 1),
    *((_QWORD *)this + 5),
    v4);
  if ( (*((_BYTE *)this + 72) & 1) != 0 && (*((_DWORD *)this + 18) & 0x20000) != 0 )
  {
    v8 = (char *)this + 80;
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible((char *)this + 80, 0LL);
    *((_DWORD *)this + 25) = 131074;
    *((_DWORD *)this + 26) = 131074;
  }
  else
  {
    v8 = (char *)this + 80;
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::Update(
      (char *)this + 80,
      *((_QWORD *)this - 1),
      *((_QWORD *)this + 5),
      v1);
  }
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(v2);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 48);
  if ( (*((_BYTE *)this + 72) & 1) != 0 )
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(v8);
    if ( (v8[24] & 1) != 0 )
      CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible(v8, 0LL);
  }
  CDetailsContainer::_Update(v2);
  *((_BYTE *)this + 32) = 1;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  return 0LL;
}
