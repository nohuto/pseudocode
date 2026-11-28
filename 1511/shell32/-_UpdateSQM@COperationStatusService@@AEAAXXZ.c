/*
 * XREFs of ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x18036E2AC
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180369D58 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18036B28C (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x1800A6490 (IsProcessAnExplorer.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ @ 0x180361F64 (-SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ.c)
 */

void __fastcall COperationStatusService::_UpdateSQM(COperationStatusService *this)
{
  int v1; // ebp
  COperationManagerTelemetry *v2; // r14
  int v3; // r12d
  int v4; // eax
  unsigned __int64 i; // r15
  __int64 v7; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0;
  v2 = (COperationStatusService *)((char *)this + 256);
  v3 = *((_DWORD *)this + 64);
  v4 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    if ( v4 < 0 )
      break;
    v7 = *((_QWORD *)this + 18);
    LOBYTE(SecuritySet) = 0;
    v4 = (*(__int64 (__fastcall **)(_QWORD, BOOL *))(**(_QWORD **)(v7 + 8 * i) + 208LL))(
           *(_QWORD *)(v7 + 8 * i),
           &SecuritySet);
    if ( v4 >= 0 && SecuritySet )
      ++v1;
  }
  if ( v3 != v1 )
  {
    *((_DWORD *)this + 70) = *((_DWORD *)this + 60);
    *((_DWORD *)this + 65) = *((_BYTE *)this + 247) != 0;
    *((_DWORD *)this + 71) = IsProcessAnExplorer() == 0;
    if ( v3 )
      COperationManagerTelemetry::SaveOperationManagerStream(v2);
    *(_DWORD *)v2 = v1;
  }
}
