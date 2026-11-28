/*
 * XREFs of ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x180050950
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReadFailOnWrongSize@@YAJPEAUIStream@@PEAXK@Z @ 0x18001986C (-_ReadFailOnWrongSize@@YAJPEAUIStream@@PEAXK@Z.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x180050530 (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x180050604 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x180050D30 (-IsVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x180050D54 (-Update@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x180050E44 (-Update@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x1801134F4 (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x18042F66C (-OverrideVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QE.c)
 */

__int64 __fastcall CDetailsContainer::LayoutInitialized(CDetailsContainer *this)
{
  unsigned int v1; // esi
  CDetailsContainer *v2; // rbp
  unsigned int v4; // r15d
  int v5; // r8d
  char *v6; // rbx
  struct IStream *v8; // rbx
  int v9; // r8d
  unsigned int v10; // [rsp+20h] [rbp-38h] BYREF
  struct IStream *v11; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  v2 = (CDetailsContainer *)((char *)this - 216);
  v11 = 0LL;
  v4 = 0;
  if ( (int)CElementWithSite::GetPersistStream((CDetailsContainer *)((char *)this - 216), 2, 0, &v11) >= 0 )
  {
    v8 = v11;
    if ( (int)_ReadFailOnWrongSize(v11, &v10, v5) >= 0 )
    {
      v4 = v10;
      if ( (int)_ReadFailOnWrongSize(v8, &v10, v9) >= 0 )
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
    v6 = (char *)this + 80;
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible((char *)this + 80, 0LL);
    *((_DWORD *)this + 25) = 131074;
    *((_DWORD *)this + 26) = 131074;
  }
  else
  {
    v6 = (char *)this + 80;
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::Update(
      (char *)this + 80,
      *((_QWORD *)this - 1),
      *((_QWORD *)this + 5),
      v1);
  }
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(v2);
  if ( (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 48)
    && (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible(v6) )
  {
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible(v6, 0LL);
  }
  CDetailsContainer::_Update(v2);
  *((_BYTE *)this + 32) = 1;
  ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&v11);
  return 0LL;
}
