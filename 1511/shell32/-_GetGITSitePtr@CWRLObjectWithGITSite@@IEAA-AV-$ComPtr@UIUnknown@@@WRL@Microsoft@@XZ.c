/*
 * XREFs of ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180126AD0
 * Callers:
 *     ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180080830 (-QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180126530 (-QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180212370 (-QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180214FA0 (-QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804F0E60 (-v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126B40 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

CSafeServiceSite **__fastcall CWRLObjectWithGITSite::_GetGITSitePtr(CWRLObjectWithGITSite *this, CSafeServiceSite **a2)
{
  int (*v4)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **); // rsi

  *a2 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a2);
  v4 = *(int (**)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **))(*(_QWORD *)this + 32LL);
  if ( v4 == CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)a2);
  else
    ((void (__fastcall *)(CWRLObjectWithGITSite *, GUID *, CSafeServiceSite **))v4)(
      this,
      &GUID_00000000_0000_0000_c000_000000000046,
      a2);
  return a2;
}
