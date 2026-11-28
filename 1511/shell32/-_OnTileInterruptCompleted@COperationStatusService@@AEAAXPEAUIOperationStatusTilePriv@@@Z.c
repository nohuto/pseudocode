/*
 * XREFs of ?_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180369BA8
 * Callers:
 *     ?NotifyTileInterruptCompleted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18035E1C0 (-NotifyTileInterruptCompleted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x180362BA0 (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z @ 0x18036B678 (-_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z.c)
 */

void __fastcall COperationStatusService::_OnTileInterruptCompleted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  int *v3; // rax
  char v4; // bp
  int v5; // edi
  int i; // ebx
  _DWORD *ItemPtr; // rax
  unsigned int *v8; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v9) >= 0 )
  {
    v3 = (int *)*((_QWORD *)this + 26);
    v4 = 0;
    if ( v3 )
      v5 = *v3;
    else
      v5 = 0;
    for ( i = 0; i < v5; ++i )
    {
      if ( v4 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 26), i);
      if ( ItemPtr && *ItemPtr == v9 )
      {
        g_pfn_DSA_DeleteItem(*((HDSA *)this + 26), i);
        v4 = 1;
        if ( i )
        {
          *((_BYTE *)this + 246) = 0;
        }
        else if ( *((_BYTE *)this + 246) )
        {
          if ( v5 > 1LL )
          {
            v8 = (unsigned int *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 26), 0);
            COperationStatusService::_ScrollWindowToTile(this, *v8);
          }
        }
      }
    }
    COperationStatusService::_AlertTileTimeRemainingCalculation(this);
  }
}
