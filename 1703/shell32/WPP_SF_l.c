/*
 * XREFs of WPP_SF_l @ 0x18028E764
 * Callers:
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x18027E748 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_l(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_76ce877f3d103d26dd0c313aa2dbd270_Traceguids, 15LL, &v5);
}
