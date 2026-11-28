/*
 * XREFs of ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x180454478
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x18035BED0 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x18036A898 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z.c)
 * Callees:
 *     ?IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x1800067A4 (-IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall CopyTileAnimationUtils::IsTileAnimationAllowed(CopyTileAnimationUtils *this)
{
  char v1; // bl
  bool *v2; // rdx
  _BYTE v4[4]; // [rsp+20h] [rbp-18h] BYREF
  int pvParam; // [rsp+24h] [rbp-14h] BYREF

  v1 = 0;
  pvParam = 0;
  if ( SystemParametersInfoW(0x1042u, 0, &pvParam, 0)
    && pvParam
    && !GetSystemMetrics(4096)
    && (int)CopyTileAnimationUtils::IsWindowsClassicBasicOrHCTheme((CopyTileAnimationUtils *)v4, v2) >= 0 )
  {
    return v4[0] == 0;
  }
  return v1;
}
