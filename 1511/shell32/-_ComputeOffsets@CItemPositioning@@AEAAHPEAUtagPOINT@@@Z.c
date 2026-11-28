/*
 * XREFs of ?_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z @ 0x180449268
 * Callers:
 *     ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x180447824 (-AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemPositioning::_ComputeOffsets(struct tagPOINT **this, struct tagPOINT *a2)
{
  unsigned int v4; // r9d
  int v5; // ebp
  struct tagPOINT *v6; // r12

  v4 = 1;
  *a2 = *this[5];
  if ( *((_DWORD *)this + 6) )
  {
    v5 = 1;
    do
    {
      if ( !v4 )
        break;
      v6 = &a2[v5];
      if ( (*(int (__fastcall **)(struct tagPOINT *, _QWORD, struct tagPOINT *))(*(_QWORD *)*this + 88LL))(
             *this,
             *(_QWORD *)&this[2][v5 - 1],
             v6) < 0 )
      {
        v4 = 0;
      }
      else
      {
        v4 = 1;
        v6->x += this[6]->x;
        v6->y += this[6]->y;
      }
      ++v5;
    }
    while ( (unsigned int)(v5 - 1) < *((_DWORD *)this + 6) );
  }
  return v4;
}
