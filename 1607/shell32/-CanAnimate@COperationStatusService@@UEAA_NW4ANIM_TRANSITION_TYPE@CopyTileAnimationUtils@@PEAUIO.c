/*
 * XREFs of ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1801618F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x1801601F4 (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 *     ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x180161868 (-_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18018FACC (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ @ 0x180349870 (-_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x180349DEC (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 *     ?_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x18034A9B4 (-_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 */

char __fastcall COperationStatusService::CanAnimate(
        CopyTileAnimationUtils *a1,
        int a2,
        struct IOperationStatusTilePriv *a3)
{
  char IsTileAnimationAllowed; // bl
  COperationStatusService *v8; // rsi
  bool IsTheOnlyVisibleTile; // al
  bool v10; // zf
  char IsLastNonAnimatingClosingFrame; // bl
  HWND HWND; // rax
  float *v13; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-28h] BYREF

  IsTileAnimationAllowed = CopyTileAnimationUtils::IsTileAnimationAllowed(a1);
  if ( IsTileAnimationAllowed )
  {
    v8 = (CopyTileAnimationUtils *)((char *)a1 - 112);
    if ( (int)COperationStatusService::_InitAnimation(v8) < 0 )
      IsTileAnimationAllowed = 0;
    if ( IsTileAnimationAllowed )
    {
      (*(void (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a3 + 296LL))(a3, v14);
      IsTheOnlyVisibleTile = COperationStatusService::_IsTheOnlyVisibleTile(v8, a3);
      if ( a2 == 1 )
      {
        if ( v14[0] )
          return 0;
        IsLastNonAnimatingClosingFrame = COperationStatusService::_IsLastNonAnimatingClosingFrame(v8, a3);
        HWND = DirectUI::NativeHWNDHost::GetHWND(v8);
        if ( IsIconic(HWND) )
          return 0;
        v10 = IsLastNonAnimatingClosingFrame == 0;
      }
      else
      {
        if ( a2 <= 1 )
          return 0;
        if ( a2 > 3 )
        {
          if ( a2 != 4 || COperationStatusService::_GetCountTilesWhichCanSwitchMode(v8) > 5 )
            return 0;
          goto LABEL_18;
        }
        if ( !IsTheOnlyVisibleTile )
        {
LABEL_18:
          v13 = (float *)*((_QWORD *)v8 + 41);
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
