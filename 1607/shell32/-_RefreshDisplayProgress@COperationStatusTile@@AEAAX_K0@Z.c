/*
 * XREFs of ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x1801650D0
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180165330 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180164A10 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x180167100 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall COperationStatusTile::_RefreshDisplayProgress(COperationStatusTile *this, __int64 a2, __int64 a3)
{
  int v3; // ebx
  bool v4; // si
  double v6; // xmm6_8
  double v7; // xmm0_8
  double v8; // xmm6_8
  double Next; // xmm0_8

  v3 = *((_DWORD *)this + 52);
  v4 = 0;
  if ( !a2 )
  {
    if ( v3 != 10 )
      goto LABEL_11;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 48LL))(*((_QWORD *)this + 44));
    goto LABEL_13;
  }
  if ( v3 != 2 && v3 != 5 )
  {
    if ( v3 == 10 )
    {
      v8 = DOUBLE_1000_0;
    }
    else
    {
      v6 = (double)(1000 * (int)a2);
      if ( 1000 * a2 < 0 )
        v6 = v6 + 1.844674407370955e19;
      v7 = (double)(int)a3;
      if ( a3 < 0 )
        v7 = v7 + 1.844674407370955e19;
      v8 = fmin(v6 / v7, 990.0);
    }
    Next = CPhysicsSmoother::GetNext(*((CPhysicsSmoother **)this + 68), v8);
    *((_DWORD *)this + 127) = (int)Next;
    v4 = (int)v8 != (int)Next;
    if ( (int)Next == 1000 && v3 == 10 )
LABEL_13:
      COperationStatusTile::_SetStateMachineOperationTileEvent((__int64)this, 4);
  }
LABEL_11:
  *((_BYTE *)this + 512) = v4;
}
