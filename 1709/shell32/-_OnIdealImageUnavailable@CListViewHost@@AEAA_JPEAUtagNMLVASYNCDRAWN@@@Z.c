/*
 * XREFs of ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800596C8
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005CE98 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x18005D898 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005ECE4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006052C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_4185adcee003277ca64f87c7a001f0d0_::operator() @ 0x18008AD60 (_lambda_4185adcee003277ca64f87c7a001f0d0_--operator().c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

__int64 __fastcall CListViewHost::_OnIdealImageUnavailable(CListViewHost *this, struct tagNMLVASYNCDRAWN *a2)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // eax
  int v7; // ebx
  const struct DiagnosticsInfo *v9; // [rsp+20h] [rbp-49h]
  int v10[2]; // [rsp+40h] [rbp-29h] BYREF
  int v11; // [rsp+4Ch] [rbp-1Dh]
  _QWORD v12[4]; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v13[2]; // [rsp+70h] [rbp+7h] BYREF
  const char *v14; // [rsp+78h] [rbp+Fh]
  const char *v15; // [rsp+80h] [rbp+17h]
  __int16 v16; // [rsp+88h] [rbp+1Fh]
  struct tagNMLVASYNCDRAWN *v17; // [rsp+90h] [rbp+27h] BYREF
  int v18; // [rsp+98h] [rbp+2Fh] BYREF
  struct IItem *v19; // [rsp+A0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v17 = a2;
  *((_DWORD *)a2 + 14) = 1;
  if ( *((_QWORD *)this + 113) )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v19);
    if ( (int)CListViewHost::_GetVisibleItem(this, *((_DWORD *)v17 + 10), &v19) >= 0 )
    {
      v18 = 0;
      v3 = *((_DWORD *)v17 + 8);
      if ( v3 >= 0 )
      {
        v18 = (v3 & 1) != 0;
        if ( (v3 & 0x10) != 0 )
          v18 = ((v3 & 1) != 0) | 2;
      }
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
      {
        v12[0] = this;
        v12[1] = &v19;
        v12[2] = &v17;
        v12[3] = &v18;
        *(_QWORD *)v13 = retaddr;
        v15 = "OnIdealImageUnavailable";
        v16 = 7869;
        v14 = "shell\\shell32\\listviewhost.cpp";
        wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v4, 0LL);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
        v6 = lambda_4185adcee003277ca64f87c7a001f0d0_::operator()(v12);
        v7 = v6;
        if ( v6 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v6,
            (int)v10,
            (struct wil::ThreadErrorContext *)0x7E506B,
            (unsigned int)v13,
            v9);
        if ( *(_QWORD *)v10 )
          *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1EC8,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v7,
            (int)v9);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, struct IItem *, _QWORD))(**((_QWORD **)this + 113) + 136LL))(
          *((_QWORD *)this + 113),
          v19,
          *(unsigned int *)(v5 + 32));
      }
    }
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v19);
  }
  return 1LL;
}
