/*
 * XREFs of ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ @ 0x1803665A4
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x18035BED0 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusService::_GetCountTilesWhichCanSwitchMode(COperationStatusService *this)
{
  unsigned int v1; // ebp
  unsigned __int64 i; // rsi
  _BYTE v5[4]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+24h] [rbp-24h] BYREF

  v1 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(*((_QWORD *)this + 18) + 8 * i) + 208LL))(
           *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i),
           v5) >= 0
      && v5[0]
      && (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(*((_QWORD *)this + 18) + 8 * i) + 120LL))(
           *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i),
           &v6) >= 0
      && v6 != 2 )
    {
      ++v1;
    }
  }
  return v1;
}
