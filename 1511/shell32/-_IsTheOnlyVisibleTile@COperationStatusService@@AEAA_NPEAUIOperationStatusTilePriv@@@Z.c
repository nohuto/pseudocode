/*
 * XREFs of ?_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1803689DC
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x18035BED0 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall COperationStatusService::_IsTheOnlyVisibleTile(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  unsigned __int64 v3; // rbp
  char v5; // si
  struct IOperationStatusTilePriv *v6; // rdi
  char v8; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[7]; // [rsp+21h] [rbp-37h] BYREF

  v3 = 0LL;
  v5 = 1;
  do
  {
    if ( v3 >= *((_QWORD *)this + 19) )
      break;
    v6 = *(struct IOperationStatusTilePriv **)(*((_QWORD *)this + 18) + 8 * v3);
    if ( v6 != a2
      && (*(int (__fastcall **)(struct IOperationStatusTilePriv *, char *))(*(_QWORD *)v6 + 208LL))(v6, &v8) >= 0 )
    {
      if ( v8 )
      {
        v5 = 0;
      }
      else if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(*((_QWORD *)this + 18) + 8 * v3) + 272LL))(
                  *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v3),
                  v9) >= 0
             && v9[0] )
      {
        v5 = 0;
      }
    }
    ++v3;
  }
  while ( v5 );
  return v5;
}
