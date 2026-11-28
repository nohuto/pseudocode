/*
 * XREFs of ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x1801290FC
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180360AE0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x18021A9F0 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x180220F30 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 */

void __fastcall COperationStatusTile::_RefreshDisplayProgress(COperationStatusTile *this, __int64 a2, __int64 a3)
{
  int v3; // ebx
  bool v4; // bp
  double v6; // xmm6_8
  double Next; // xmm0_8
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
      v6 = v8 / v9;
      if ( v6 >= 990.0 )
        v6 = DOUBLE_990_0;
    }
    Next = CPhysicsSmoother::GetNext(*((CPhysicsSmoother **)this + 68), v6);
    *((_DWORD *)this + 127) = (int)Next;
    v4 = (int)v6 != (int)Next;
    if ( (int)Next == 1000 && v3 == 10 )
LABEL_8:
      COperationStatusTile::_SetStateMachineOperationTileEvent(this, 4LL);
  }
LABEL_9:
  *((_BYTE *)this + 512) = v4;
}
