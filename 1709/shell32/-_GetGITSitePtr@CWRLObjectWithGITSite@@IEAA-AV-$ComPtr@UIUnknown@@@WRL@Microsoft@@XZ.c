/*
 * XREFs of ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1801BCFB4
 * Callers:
 *     ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800AB750 (-QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801878D0 (-QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18018D2C0 (-QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180190130 (-QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CSafeServiceSite **__fastcall CWRLObjectWithGITSite::_GetGITSitePtr(__int64 a1, CSafeServiceSite **a2)
{
  *a2 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a2);
  (*(void (__fastcall **)(__int64, GUID *, CSafeServiceSite **))(*(_QWORD *)a1 + 32LL))(
    a1,
    &GUID_00000000_0000_0000_c000_000000000046,
    a2);
  return a2;
}
