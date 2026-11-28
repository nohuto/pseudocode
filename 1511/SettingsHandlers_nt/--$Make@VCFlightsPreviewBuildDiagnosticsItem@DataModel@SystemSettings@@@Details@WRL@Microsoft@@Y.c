/*
 * XREFs of ??$Make@VCFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@@12@XZ @ 0x1801B30BC
 * Callers:
 *     ?AddDiagnosticItem@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@IEAAJPEAKU__MIDL_IFlightSettingsAPIBroker_0001@@@Z @ 0x1801B4F20 (-AddDiagnosticItem@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@IEAAJPEAKU__MIDL_IF.c)
 *     ?CreateInstance@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801B5620 (-CreateInstance@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@SAJPEBUSettingDBIt.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B4254 (--0CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem>(
        __int64 *a1)
{
  SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem *)operator new(
                                                                           0x128uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem::CFlightsPreviewBuildDiagnosticsItem(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
