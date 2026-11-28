/*
 * XREFs of ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x1800D48AC
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1802A8440 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180195DC0 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x18019B628 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 */

void __fastcall COperationStatusTile::_RefreshDisplayProgress(COperationStatusTile *this, __int64 a2, __int64 a3)
{
  int v3; // ebx
  bool v4; // di
  double v6; // xmm6_8
  int Next; // ecx
  double v8; // xmm6_8
  double v9; // xmm0_8

  v3 = *((_DWORD *)this + 52);
  v4 = 0;
  if ( !a2 )
  {
    if ( v3 != 10 )
      goto LABEL_9;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 48LL))(*((_QWORD *)this + 44));
    goto LABEL_8;
  }
  if ( v3 != 2 && v3 != 5 )
  {
    if ( v3 == 10 )
    {
      v6 = DOUBLE_1000_0;
    }
    else
    {
      v8 = (double)(1000 * (int)a2);
      if ( 1000 * a2 < 0 )
        v8 = v8 + 1.844674407370955e19;
      v9 = (double)(int)a3;
      if ( a3 < 0 )
        v9 = v9 + 1.844674407370955e19;
      v6 = fmin(v8 / v9, 990.0);
    }
    Next = (int)CPhysicsSmoother::GetNext(*((CPhysicsSmoother **)this + 68), v6);
    *((_DWORD *)this + 127) = Next;
    v4 = (int)v6 != Next;
    if ( v3 == 10 && Next == 1000 )
LABEL_8:
      COperationStatusTile::_SetStateMachineOperationTileEvent(this, 4LL);
  }
LABEL_9:
  *((_BYTE *)this + 512) = v4;
}
