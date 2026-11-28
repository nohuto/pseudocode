/*
 * XREFs of ?_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z @ 0x18044ABDC
 * Callers:
 *     SetPositionItemsPoints @ 0x180158454 (SetPositionItemsPoints.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemPositioning::_ComputeOffsets(struct tagPOINT **this, struct tagPOINT *a2)
{
  unsigned int v4; // r9d
  int v5; // edi
  struct tagPOINT *v6; // rsi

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
