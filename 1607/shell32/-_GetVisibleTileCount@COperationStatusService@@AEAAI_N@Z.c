/*
 * XREFs of ?_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z @ 0x180161C5C
 * Callers:
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160BA0 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnClose@COperationStatusService@@AEAAXXZ @ 0x18034AFC8 (-_OnClose@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COperationStatusService::_GetVisibleTileCount(COperationStatusService *this, char a2)
{
  unsigned int v2; // ebx
  unsigned __int64 i; // rdi
  __int64 v7; // rcx
  __int64 v8; // rcx
  char v9; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v10[7]; // [rsp+21h] [rbp-17h] BYREF

  v2 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    v7 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i);
    if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 208LL))(v7, &v9) >= 0 )
    {
      if ( v9
        || a2
        && (v8 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i),
            (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 272LL))(v8, v10) >= 0)
        && v10[0] )
      {
        ++v2;
      }
    }
  }
  return v2;
}
