/*
 * XREFs of ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x18029FEF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1802A09C8 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ @ 0x1802AA848 (-_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x1802AB4E8 (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 *     ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1802ACB14 (-_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1802ACE28 (-_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x1803D3784 (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 */

bool __fastcall COperationStatusService::CanAnimate(
        CopyTileAnimationUtils *a1,
        int a2,
        struct IOperationStatusTilePriv *a3)
{
  bool IsTileAnimationAllowed; // bl
  COperationStatusService *v7; // rsi
  bool IsTheOnlyVisibleTile; // al
  bool IsLastNonAnimatingClosingFrame; // bl
  HWND HWND; // rax
  float *v12; // rcx
  _BYTE v13[8]; // [rsp+20h] [rbp-28h] BYREF

  IsTileAnimationAllowed = CopyTileAnimationUtils::IsTileAnimationAllowed(a1);
  if ( IsTileAnimationAllowed )
  {
    v7 = (CopyTileAnimationUtils *)((char *)a1 - 112);
    if ( (int)COperationStatusService::_InitAnimation(v7) < 0 )
      IsTileAnimationAllowed = 0;
    if ( IsTileAnimationAllowed )
    {
      (*(void (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a3 + 296LL))(a3, v13);
      IsTheOnlyVisibleTile = COperationStatusService::_IsTheOnlyVisibleTile(v7, a3);
      if ( a2 == 1 )
      {
        if ( v13[0] )
          return 0;
        IsLastNonAnimatingClosingFrame = COperationStatusService::_IsLastNonAnimatingClosingFrame(v7, a3);
        HWND = DirectUI::NativeHWNDHost::GetHWND(v7);
        if ( IsIconic(HWND) || IsLastNonAnimatingClosingFrame )
          return 0;
      }
      else
      {
        if ( a2 <= 1 )
          return 0;
        if ( a2 <= 3 )
        {
          if ( IsTheOnlyVisibleTile && v13[0] )
            return 0;
        }
        else if ( a2 != 4 || COperationStatusService::_GetCountTilesWhichCanSwitchMode(v7) > 5 )
        {
          return 0;
        }
      }
      v12 = (float *)*((_QWORD *)v7 + 41);
      IsTileAnimationAllowed = 1;
      if ( v12 && !*(_QWORD *)v12 )
        DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)v12, v12[4]);
    }
  }
  return IsTileAnimationAllowed;
}
