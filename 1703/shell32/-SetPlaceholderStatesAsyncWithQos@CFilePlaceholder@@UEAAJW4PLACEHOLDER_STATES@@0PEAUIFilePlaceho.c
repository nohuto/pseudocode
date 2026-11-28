/*
 * XREFs of ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x18037E290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18037DEF4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4Rep.c)
 */

__int64 __fastcall CFilePlaceholder::SetPlaceholderStatesAsyncWithQos(
        CFilePlaceholder *this,
        __int64 a2,
        __int64 a3,
        struct IFilePlaceholderCallback *a4)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  LOBYTE(a2) = 3;
  wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService((__int64)this, a2, a3);
  wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService(v4, 0LL, v5);
  (*(void (__fastcall **)(struct IFilePlaceholderCallback *, _QWORD))(*(_QWORD *)a4 + 40LL))(a4, 0LL);
  return 0LL;
}
