/*
 * XREFs of ?ExecuteAdminFlowString@DataModel@SystemSettings@@YAJW4FlightingAdminFlowIds@@PEBGW4FlightingTelemetryFlags@@@Z @ 0x1801E0BF0
 * Callers:
 *     ?DoGenericAsyncWork@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXXZ @ 0x1801DCCD0 (-DoGenericAsyncWork@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXXZ @ 0x1801E4DC0 (-DoGenericAsyncWork@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ @ 0x1801E6F94 (-AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderCommand@ApplicationSettings@UI@Windows@@@Z @ 0x1801E7A30 (-Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderC.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18009256C (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 */

__int64 __fastcall SystemSettings::DataModel::ExecuteAdminFlowString(unsigned int a1, __int64 a2, int a3)
{
  int v6; // ebx
  int v8; // [rsp+28h] [rbp-240h]
  wchar_t Buffer[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  memset_0(Buffer, 0, 0x208uLL);
  v8 = a3;
  v6 = StringCchPrintfW(Buffer, 260LL, L"ExecuteFlightingFlow %lu %ws %d", a1, a2, v8);
  if ( v6 < 0
    || (v6 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
               0LL,
               (const WCHAR *)Buffer),
        v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x594,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)v6);
  }
  return (unsigned int)v6;
}
