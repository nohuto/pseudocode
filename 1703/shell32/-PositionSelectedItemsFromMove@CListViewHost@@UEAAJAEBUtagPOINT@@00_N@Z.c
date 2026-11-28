/*
 * XREFs of ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1803AF5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C6CA0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800CD054 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800CD0AC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z @ 0x1803AC58C (--$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z.c)
 *     _lambda_189914dff71b4682c1f295e71cb85ca9_::operator() @ 0x1803ACAA4 (_lambda_189914dff71b4682c1f295e71cb85ca9_--operator().c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x1803AD2E4 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 */

__int64 __fastcall CListViewHost::PositionSelectedItemsFromMove(
        signed __int64 this,
        const struct tagPOINT *a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4)
{
  CListViewHost *v4; // r14
  int Items; // eax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  unsigned __int64 v15; // r9
  __int16 v17; // [rsp+30h] [rbp-61h] BYREF
  __int64 v18; // [rsp+38h] [rbp-59h]
  int v19[2]; // [rsp+40h] [rbp-51h] BYREF
  int v20; // [rsp+4Ch] [rbp-45h]
  unsigned int v21[2]; // [rsp+50h] [rbp-41h] BYREF
  const char *v22; // [rsp+58h] [rbp-39h]
  const char *v23; // [rsp+60h] [rbp-31h]
  __int16 v24; // [rsp+68h] [rbp-29h]
  _QWORD v25[6]; // [rsp+70h] [rbp-21h] BYREF
  int v26; // [rsp+A0h] [rbp+Fh] BYREF
  struct DiagnosticsInfo v27; // [rsp+A8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v18 = 0LL;
  v4 = (CListViewHost *)(this - 144);
  v17 = 1;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v17,
    (struct IListViewHost *)(this & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 144) >> 64)),
    1);
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v27);
  Items = CListViewHost::GetItems(this - 72, 1, 0, (__int64)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v27);
  v10 = Items;
  if ( Items < 0 )
  {
    v11 = 830LL;
LABEL_13:
    v15 = (unsigned int)Items;
    goto LABEL_14;
  }
  v26 = 0;
  Items = (*(__int64 (__fastcall **)(struct DiagnosticsInfo, int *))(**(_QWORD **)&v27 + 24LL))(v27, &v26);
  v10 = Items;
  if ( Items < 0 )
  {
    v11 = 832LL;
    goto LABEL_13;
  }
  wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v12, 0);
  v25[1] = a4;
  v25[3] = &v27;
  v25[0] = v4;
  v25[4] = &v26;
  *(_QWORD *)v21 = retaddr;
  v23 = "PositionSelectedItems DPIAware";
  v24 = 836;
  v25[2] = a3;
  v25[5] = a2;
  v22 = "shell\\shell32\\listviewhost.cpp";
  wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v13, 3u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v19);
  v14 = lambda_189914dff71b4682c1f295e71cb85ca9_::operator()((__int64)v25);
  v10 = v14;
  if ( v14 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v14,
      (__int64)v19,
      (struct wil::ThreadErrorContext *)0x7E506B,
      (__int64)v21);
  if ( *(_QWORD *)v19 )
    *(_DWORD *)(*(_QWORD *)v19 + 16LL) = v20;
  if ( v10 < 0 )
  {
    v15 = (unsigned int)v10;
    v11 = 890LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)v15);
    goto LABEL_18;
  }
  Items = CListViewHost::ClearDesktopSorting(v4);
  v10 = Items;
  if ( Items < 0 )
  {
    v11 = 933LL;
    goto LABEL_13;
  }
  if ( (*(_BYTE *)(this + 848) & 1) != 0 )
    *(_BYTE *)(this + 642) = 1;
  DesktopIconLayoutTelemetry::UserDragToRearrangeIcons<unsigned int &>((__int64)&v26);
  v10 = 0;
LABEL_18:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v27);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v17);
  return (unsigned int)v10;
}
