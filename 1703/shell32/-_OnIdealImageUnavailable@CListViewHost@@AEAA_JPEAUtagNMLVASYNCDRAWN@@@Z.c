/*
 * XREFs of ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800C6ABC
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800CA720 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800CB4B8 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _lambda_ef88a654b60d4a91589580f500c214df_::operator() @ 0x180111E74 (_lambda_ef88a654b60d4a91589580f500c214df_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_OnIdealImageUnavailable(CListViewHost *this, struct tagNMLVASYNCDRAWN *a2)
{
  __int16 v3; // ax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ebx
  const struct DiagnosticsInfo *v10; // [rsp+20h] [rbp-49h]
  int v11[2]; // [rsp+40h] [rbp-29h] BYREF
  int v12; // [rsp+4Ch] [rbp-1Dh]
  _QWORD v13[4]; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v14[2]; // [rsp+70h] [rbp+7h] BYREF
  const char *v15; // [rsp+78h] [rbp+Fh]
  const char *v16; // [rsp+80h] [rbp+17h]
  __int16 v17; // [rsp+88h] [rbp+1Fh]
  struct tagNMLVASYNCDRAWN *v18; // [rsp+90h] [rbp+27h] BYREF
  int v19; // [rsp+98h] [rbp+2Fh] BYREF
  struct IItem *v20; // [rsp+A0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v18 = a2;
  *((_DWORD *)a2 + 14) = 1;
  if ( *((_QWORD *)this + 114) )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
    if ( (int)CListViewHost::_GetVisibleItem(this, *((_DWORD *)v18 + 10), &v20) >= 0 )
    {
      v19 = 0;
      if ( *((int *)v18 + 8) >= 0 )
      {
        v3 = *((_WORD *)v18 + 16);
        v19 = (v3 & 1) != 0;
        if ( (v3 & 0x10) != 0 )
          v19 = ((v3 & 1) != 0) | 2;
      }
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
      {
        wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v4, 0LL);
        v13[0] = this;
        v13[1] = &v20;
        v13[2] = &v18;
        v13[3] = &v19;
        *(_QWORD *)v14 = retaddr;
        v16 = "OnIdealImageUnavailable";
        v17 = 8142;
        v15 = "shell\\shell32\\listviewhost.cpp";
        wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v6, 0LL);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
        v7 = lambda_ef88a654b60d4a91589580f500c214df_::operator()(v13);
        v8 = v7;
        if ( v7 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v7,
            (int)v11,
            (struct wil::ThreadErrorContext *)0x7E506B,
            (unsigned int)v14,
            v10);
        if ( *(_QWORD *)v11 )
          *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1FD9,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v8,
            (int)v10);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, struct IItem *, _QWORD))(**((_QWORD **)this + 114) + 136LL))(
          *((_QWORD *)this + 114),
          v20,
          *(unsigned int *)(v5 + 32));
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
  }
  return 1LL;
}
