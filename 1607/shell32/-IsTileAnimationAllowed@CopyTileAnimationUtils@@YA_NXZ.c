/*
 * XREFs of ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x1801601F4
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1801618F0 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180164720 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x180079EC4 (-IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char __fastcall CopyTileAnimationUtils::IsTileAnimationAllowed(CopyTileAnimationUtils *this)
{
  char v1; // bl
  bool *v3; // rdx
  _BYTE v4[4]; // [rsp+20h] [rbp-18h] BYREF
  int pvParam; // [rsp+24h] [rbp-14h] BYREF

  v1 = 0;
  pvParam = 0;
  if ( SystemParametersInfoW(0x1042u, 0, &pvParam, 0)
    && pvParam
    && !GetSystemMetrics(4096)
    && (int)CopyTileAnimationUtils::IsWindowsClassicBasicOrHCTheme((CopyTileAnimationUtils *)v4, v3) >= 0 )
  {
    return v4[0] == 0;
  }
  return v1;
}
