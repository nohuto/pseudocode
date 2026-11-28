/*
 * XREFs of ??$Make@VCFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@@12@XZ @ 0x1801DEEE0
 * Callers:
 *     ?AddDiagnosticItem@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@IEAAJPEAKU__MIDL_IFlightSettingsValidator_0001@@@Z @ 0x1801E037C (-AddDiagnosticItem@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@IEAAJPEAKU__MIDL_IF.c)
 *     ?CreateInstance@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801E0820 (-CreateInstance@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@SAJPEBUSettingDBIt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DF930 (--0CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem>(
        __int64 *a1)
{
  SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem *)operator new(
                                                                           0x138uLL,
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
