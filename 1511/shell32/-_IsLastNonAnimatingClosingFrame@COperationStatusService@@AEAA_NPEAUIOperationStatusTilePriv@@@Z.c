/*
 * XREFs of ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x180368618
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x18035BED0 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 *     ?OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z @ 0x18035E560 (-OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall COperationStatusService::_IsLastNonAnimatingClosingFrame(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  unsigned __int64 v3; // rsi
  char v5; // di
  struct IOperationStatusTilePriv *v6; // r14
  int v8; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0LL;
  v5 = 1;
  do
  {
    if ( v3 >= *((_QWORD *)this + 19) )
      break;
    v6 = *(struct IOperationStatusTilePriv **)(*((_QWORD *)this + 18) + 8 * v3);
    if ( v6 != a2
      && (*(int (__fastcall **)(struct IOperationStatusTilePriv *, int *))(*(_QWORD *)v6 + 120LL))(v6, &v8) >= 0
      && v8 != 13 )
    {
      v5 = 0;
    }
    ++v3;
  }
  while ( v5 );
  return v5;
}
