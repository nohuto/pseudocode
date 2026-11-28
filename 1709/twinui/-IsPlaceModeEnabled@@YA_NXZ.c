/*
 * XREFs of ?IsPlaceModeEnabled@@YA_NXZ @ 0x1804770B8
 * Callers:
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z @ 0x180422844 (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUt.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 *     ?InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z @ 0x1800B711C (-InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsPlaceModeEnabled()
{
  HKEY__ *v0; // rcx

  v0 = (HKEY__ *)*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index);
  if ( dword_180638690 > *((_DWORD *)v0 + 1) )
  {
    Init_thread_header(&dword_180638690);
    if ( dword_180638690 == -1 )
    {
      s_tbDefault = IsPPIEdition() + 1;
      Init_thread_footer(&dword_180638690);
    }
  }
  return InitFromRegistryValue(v0, c_szRegPathPlaceMode, L"Enabled", s_tbDefault, &s_tbEnabled);
}
