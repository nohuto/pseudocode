/*
 * XREFs of SHRegGetFILETIME @ 0x180562578
 * Callers:
 *     ?_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z @ 0x1800D1484 (-_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z.c)
 *     ?_CanShowWindowsOldUI@CLowDiskSpaceUI@@AEAAHXZ @ 0x180254310 (-_CanShowWindowsOldUI@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802545D8 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?HasLauncherAlreadyInitialized@@YA_NXZ @ 0x1803FA880 (-HasLauncherAlreadyInitialized@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall SHRegGetFILETIME(HKEY a1, const WCHAR *a2, const WCHAR *a3, _QWORD *a4)
{
  int result; // eax
  bool v6; // sf
  DWORD v7[6]; // [rsp+40h] [rbp-18h] BYREF

  v7[0] = 8;
  result = RegGetValueW(a1, a2, a3, 8u, 0LL, a4, v7);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( v6 )
    goto LABEL_7;
  if ( v7[0] != 8 )
    result = -2147467259;
  if ( result < 0 )
LABEL_7:
    *a4 = 0LL;
  return result;
}
