/*
 * XREFs of ?IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ @ 0x180058D18
 * Callers:
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x18001F3D8 (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     SHCreateDesktop @ 0x180058BF0 (SHCreateDesktop.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x180149F30 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?OnDPIChanged@COperationStatusService@@AEAAX_J@Z @ 0x180160954 (-OnDPIChanged@COperationStatusService@@AEAAX_J@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x18016241C (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     SHLaunchPropSheet @ 0x1803173B4 (SHLaunchPropSheet.c)
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x180336154 (-_AddToolTips@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char IsPerMonitorAwareFileExplorerEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pdwType; // [rsp+58h] [rbp+10h] BYREF
  int pvData; // [rsp+60h] [rbp+18h] BYREF

  v0 = dword_1806BCA38;
  v1 = 1;
  if ( !dword_1806BCA38 )
  {
    pdwType = 0;
    pcbData = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
            L"PerMonitorAwareFileExplorer",
            0x10010u,
            &pdwType,
            &pvData,
            &pcbData) )
    {
      if ( pvData == 1 )
      {
        dword_1806BCA38 = 1;
        return v1;
      }
      dword_1806BCA38 = 2;
      return 0;
    }
    v0 = 1;
    dword_1806BCA38 = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
