/*
 * XREFs of ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140016080
 * Callers:
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x140002800 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z @ 0x140009B00 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x1400149F8 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x140014E60 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140020D70 (-AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140036DCC (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?FilterSecurityOptions@CUser@@QEAAII@Z @ 0x14004A22C (-FilterSecurityOptions@CUser@@QEAAII@Z.c)
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x14004B160 (-IsTaskMgrDisabled@CUser@@QEAAHXZ.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x14004B440 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUser::RegQueryDWORD(HKEY *this, const WCHAR *a2, const WCHAR *a3, unsigned int a4, BYTE *lpData)
{
  unsigned __int32 v7; // edi
  DWORD cbData; // [rsp+34h] [rbp-24h] BYREF
  DWORD Type; // [rsp+38h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF

  hKey = 0LL;
  Type = 0;
  cbData = 4;
  v7 = RegOpenKeyExW(this[27], a2, 0, 0x20019u, &hKey);
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, a3, 0LL, &Type, lpData, &cbData);
    if ( !v7 && Type != 4 )
      v7 = 2;
  }
  if ( v7 )
    *(_DWORD *)lpData = a4;
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
