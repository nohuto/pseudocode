/*
 * XREFs of ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x1801611B0
 * Callers:
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160BA0 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160C3C (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x180044820 (IsProcessAnExplorer.c)
 *     ?NewStreamRow@COperationManagerTelemetry@@QEAAXXZ @ 0x180160280 (-NewStreamRow@COperationManagerTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ @ 0x180349924 (-_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ.c)
 */

void __fastcall COperationStatusService::_UpdateSQM(COperationStatusService *this)
{
  int v1; // esi
  COperationManagerTelemetry *v2; // rbx
  int v3; // r15d
  int v4; // eax
  unsigned __int64 i; // r14
  __int64 v7; // rax
  int v8; // eax
  _BYTE v9[16]; // [rsp+30h] [rbp-79h] BYREF
  _DWORD v10[36]; // [rsp+40h] [rbp-69h] BYREF

  v1 = 0;
  v2 = (COperationStatusService *)((char *)this + 256);
  v3 = *((_DWORD *)this + 64);
  v4 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    if ( v4 < 0 )
      break;
    v7 = *((_QWORD *)this + 18);
    v9[0] = 0;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v7 + 8 * i) + 208LL))(*(_QWORD *)(v7 + 8 * i), v9);
    if ( v4 >= 0 && v9[0] )
      ++v1;
  }
  if ( v3 != v1 )
  {
    *((_DWORD *)this + 70) = *((_DWORD *)this + 60);
    *((_DWORD *)this + 65) = *((_BYTE *)this + 247) != 0;
    *((_DWORD *)this + 71) = IsProcessAnExplorer() == 0;
    if ( v3 && EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, &Shell32_OperationManager_SQMStream) )
    {
      if ( *((_DWORD *)v2 + 1) == 1 )
      {
        *((_DWORD *)v2 + 4) += COperationManagerTelemetry::_GetDeltaTime(v2);
      }
      else if ( !*((_DWORD *)v2 + 1) )
      {
        *((_DWORD *)v2 + 3) += COperationManagerTelemetry::_GetDeltaTime(v2);
      }
      memset_0(v10, 0, sizeof(v10));
      v10[2] = *(_DWORD *)v2;
      v10[6] = *((_DWORD *)v2 + 1);
      v10[10] = *((_DWORD *)v2 + 2);
      v10[14] = *((_DWORD *)v2 + 3);
      v10[18] = *((_DWORD *)v2 + 4);
      v10[22] = *((_DWORD *)v2 + 5);
      v10[26] = *((_DWORD *)v2 + 6);
      v8 = *((_DWORD *)v2 + 7);
      v10[0] = 16;
      v10[4] = 16;
      v10[8] = 16;
      v10[12] = 16;
      v10[16] = 16;
      v10[20] = 16;
      v10[24] = 16;
      v10[28] = 16;
      v10[32] = 16;
      v10[30] = v8;
      v10[34] = *((_DWORD *)v2 + 8);
      v10[1] = 1;
      v10[5] = 1;
      v10[9] = 1;
      v10[13] = 1;
      v10[17] = 1;
      v10[21] = 1;
      v10[25] = 1;
      v10[29] = 1;
      v10[33] = 1;
      WinSqmAddToStreamEx(0LL, 8387LL, 9LL, v10, 0);
      COperationManagerTelemetry::NewStreamRow((ULONGLONG *)v2);
    }
    *(_DWORD *)v2 = v1;
  }
}
