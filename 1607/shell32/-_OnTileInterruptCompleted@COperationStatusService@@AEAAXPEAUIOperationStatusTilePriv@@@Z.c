/*
 * XREFs of ?_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18034B840
 * Callers:
 *     ?NotifyTileInterruptCompleted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180345F60 (-NotifyTileInterruptCompleted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z @ 0x180160FF0 (-_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x180161A3C (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall COperationStatusService::_OnTileInterruptCompleted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  int *v3; // rax
  char v4; // bp
  int v5; // esi
  int i; // edi
  _DWORD *ItemPtr; // rax
  int *v8; // rax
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
            v8 = (int *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 26), 0);
            COperationStatusService::_ScrollWindowToTile(this, *v8);
          }
        }
      }
    }
    COperationStatusService::_AlertTileTimeRemainingCalculation(this);
  }
}
