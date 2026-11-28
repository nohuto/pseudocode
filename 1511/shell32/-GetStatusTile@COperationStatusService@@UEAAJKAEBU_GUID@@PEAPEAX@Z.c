/*
 * XREFs of ?GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18035D890
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x18035D200 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x180369308 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusService::GetStatusTile(
        COperationStatusService *this,
        int a2,
        const struct _GUID *a3,
        void **a4)
{
  char v4; // r15
  unsigned __int64 v5; // rsi
  unsigned int i; // r14d
  int v12; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  v4 = 0;
  v5 = 0LL;
  for ( i = -2147467259; v5 < *((_QWORD *)this + 13); ++v5 )
  {
    if ( v4 )
      break;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(*((_QWORD *)this + 12) + 8 * v5) + 72LL))(
           *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v5),
           &v12) >= 0
      && v12 == a2 )
    {
      i = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 12) + 8 * v5))(
            *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v5),
            a3,
            a4);
      v4 = 1;
    }
  }
  return i;
}
