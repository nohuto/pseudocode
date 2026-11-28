/*
 * XREFs of ?IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ @ 0x1805774B0
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180484E00 (-EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETE.c)
 * Callees:
 *     <none>
 */

char IsPerMonitorAwareFileExplorerEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF

  v0 = dword_180789704;
  v1 = 1;
  if ( dword_180789704 )
  {
LABEL_7:
    if ( v0 == 1 )
      return v1;
    return 0;
  }
  v4 = 0;
  v3 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
         L"PerMonitorAwareFileExplorer",
         0x10010u,
         &v4,
         &v5,
         &v3) )
  {
    v0 = 1;
    dword_180789704 = 1;
    goto LABEL_7;
  }
  if ( v5 != 1 )
  {
    dword_180789704 = 2;
    return 0;
  }
  dword_180789704 = 1;
  return v1;
}
