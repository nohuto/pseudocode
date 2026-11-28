/*
 * XREFs of ?GetMultiMonTaskbarState@TrayCommon@@YA?AW4MultiMonTaskbarState@1@XZ @ 0x1802CE730
 * Callers:
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180224850 (-GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180225870 (-get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x180285330 (SHRegGetUSDWORDW.c)
 */

__int64 TrayCommon::GetMultiMonTaskbarState()
{
  unsigned int v0; // ebx
  const CHAR *v1; // rdx
  __int64 v2; // rcx

  v0 = 0;
  if ( GetSystemMetrics(80) > 1 )
  {
    if ( SHWindowsPolicy(&POLID_TaskbarNoMultimon, v1) )
      return 1;
    v0 = 2;
    if ( (unsigned int)SHRegGetUSDWORDW(v2, L"MMTaskbarEnabled", 1u) != 1 )
      return 1;
  }
  return v0;
}
