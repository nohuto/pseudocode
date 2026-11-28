/*
 * XREFs of ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1802A3890
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1802A4368 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ @ 0x1802ADC9C (-_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x1802AE73C (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 *     ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1802AFD6C (-_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1802B0094 (-_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x1803CFFA8 (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 */

bool __fastcall COperationStatusService::CanAnimate(
        CopyTileAnimationUtils *a1,
        int a2,
        struct IOperationStatusTilePriv *a3)
{
  bool IsTileAnimationAllowed; // bl
  COperationStatusService *v7; // rsi
  bool IsTheOnlyVisibleTile; // al
  bool v10; // zf
  bool IsLastNonAnimatingClosingFrame; // bl
  HWND HWND; // rax
  float *v13; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-28h] BYREF

  IsTileAnimationAllowed = CopyTileAnimationUtils::IsTileAnimationAllowed(a1);
  if ( IsTileAnimationAllowed )
  {
    v7 = (CopyTileAnimationUtils *)((char *)a1 - 112);
    if ( (int)COperationStatusService::_InitAnimation(v7) < 0 )
      IsTileAnimationAllowed = 0;
    if ( IsTileAnimationAllowed )
    {
      (*(void (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a3 + 296LL))(a3, v14);
      IsTheOnlyVisibleTile = COperationStatusService::_IsTheOnlyVisibleTile(v7, a3);
      if ( a2 == 1 )
      {
        if ( v14[0] )
          return 0;
        IsLastNonAnimatingClosingFrame = COperationStatusService::_IsLastNonAnimatingClosingFrame(v7, a3);
        HWND = DirectUI::NativeHWNDHost::GetHWND(v7);
        if ( IsIconic(HWND) )
          return 0;
        v10 = !IsLastNonAnimatingClosingFrame;
      }
      else
      {
        if ( a2 <= 1 )
          return 0;
        if ( a2 > 3 )
        {
          if ( a2 != 4 || COperationStatusService::_GetCountTilesWhichCanSwitchMode(v7) > 5 )
            return 0;
          goto LABEL_18;
        }
        if ( !IsTheOnlyVisibleTile )
        {
LABEL_18:
          v13 = (float *)*((_QWORD *)v7 + 41);
          IsTileAnimationAllowed = 1;
          if ( v13 && !*(_QWORD *)v13 )
            DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)v13, v13[4]);
          return IsTileAnimationAllowed;
        }
        v10 = v14[0] == 0;
      }
      if ( v10 )
        goto LABEL_18;
      return 0;
    }
  }
  return IsTileAnimationAllowed;
}
