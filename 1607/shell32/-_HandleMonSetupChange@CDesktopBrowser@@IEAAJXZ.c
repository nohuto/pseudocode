/*
 * XREFs of ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x1800CCC44
 * Callers:
 *     ?_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800CC280 (-_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@IconLayout@@SAJPEAPEAV1@@Z @ 0x180064520 (-Create@IconLayout@@SAJPEAPEAV1@@Z.c)
 *     ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x180064560 (-Destroy@IconLayout@@SAXPEAPEAV1@@Z.c)
 *     ?Initialize@IconLayout@@QEAAJXZ @ 0x180064638 (-Initialize@IconLayout@@QEAAJXZ.c)
 *     ?DetermineMonitorSetup@IconLayout@@QEAAJXZ @ 0x18006468C (-DetermineMonitorSetup@IconLayout@@QEAAJXZ.c)
 *     DPA_Search @ 0x1800706F0 (DPA_Search.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A9D90 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A9E40 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1800A9F5C (--1MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1800AA0E4 (-StartActivity@MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x1800CC1B0 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x1800CC634 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x1800CCB0C (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_SaveCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1800CCD24 (-_SaveCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$LayoutAdded@AEAH@MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAAXAEAH@Z @ 0x1804AF4F0 (--$LayoutAdded@AEAH@MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAAXAEAH@Z.c)
 *     ??$LayoutRestored@AEAH@MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAAXAEAH@Z @ 0x1804AF598 (--$LayoutRestored@AEAH@MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAAXAEAH@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_HandleMonSetupChange(HDPA **this)
{
  int updated; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  HDPA *v11; // rcx
  int inserted; // [rsp+30h] [rbp-D0h] BYREF
  void *pFind; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v14[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  wil::ActivityBase<DesktopIconLayoutLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"MonitorChangedActivity");
  v14[0] = &DesktopIconLayoutTelemetry::MonitorChangedActivity::`vftable';
  DesktopIconLayoutTelemetry::MonitorChangedActivity::StartActivity((DesktopIconLayoutTelemetry::MonitorChangedActivity *)v14);
  updated = CDesktopBrowser::_UpdateLayoutStoreState((CDesktopBrowser *)this);
  v3 = updated;
  if ( updated < 0 )
  {
    v5 = 1415LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_4;
  }
  if ( *((_BYTE *)this[37] + 12) && !(unsigned int)CDesktopBrowser::_IsDisplayChange(this) )
  {
    CDesktopBrowser::_SaveViewState((CDesktopBrowser *)this);
    updated = CDesktopBrowser::_SaveCurLayout((CDesktopBrowser *)this);
    v3 = updated;
    if ( updated < 0 )
    {
      v5 = 1424LL;
      goto LABEL_8;
    }
    updated = IconLayout::Create((struct IconLayout **)&pFind);
    v3 = updated;
    if ( updated < 0 )
    {
      v5 = 1428LL;
      goto LABEL_8;
    }
    v6 = IconLayout::Initialize((IconLayout *)pFind);
    v3 = v6;
    if ( v6 < 0 )
    {
      v7 = (unsigned int)v6;
      v8 = 1431LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)v7);
      IconLayout::Destroy((HDSA **)&pFind);
      goto LABEL_4;
    }
    v9 = IconLayout::DetermineMonitorSetup((HDSA *)pFind);
    v3 = v9;
    if ( v9 < 0 )
    {
      v7 = (unsigned int)v9;
      v8 = 1432LL;
      goto LABEL_21;
    }
    v10 = DPA_Search(*this[37], pFind, 0, IconLayoutStore::s_DSASearch_CompareMonitorSetup, 0LL, 0);
    v11 = this[37];
    inserted = v10;
    if ( v10 == -1 )
    {
      inserted = DPA_InsertPtr(*v11, 0x7FFFFFFF, pFind);
      if ( inserted == -1 )
      {
        v3 = -2147024882;
        v8 = 1447LL;
        v7 = 2147942414LL;
        goto LABEL_21;
      }
      *((_DWORD *)this[37] + 2) = inserted;
      pFind = 0LL;
      DesktopIconLayoutTelemetry::MonitorChangedActivity::LayoutAdded<int &>(v14, &inserted);
    }
    else
    {
      *((_DWORD *)v11 + 2) = v10;
      *((_BYTE *)this + 304) = 1;
      DesktopIconLayoutTelemetry::MonitorChangedActivity::LayoutRestored<int &>(v14, &inserted);
    }
    IconLayout::Destroy((HDSA **)&pFind);
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((DesktopIconLayoutTelemetry::MonitorChangedActivity *)v14);
  v3 = 0;
LABEL_4:
  DesktopIconLayoutTelemetry::MonitorChangedActivity::~MonitorChangedActivity((DesktopIconLayoutTelemetry::MonitorChangedActivity *)v14);
  return v3;
}
