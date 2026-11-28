/*
 * XREFs of ?Update@DragData@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x180537B40
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x180144684 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?EnableDropLocation@DragData@@AEAAJW4DropLocation@WindowArrangementViewDragData@@_N@Z @ 0x180537170 (-EnableDropLocation@DragData@@AEAAJW4DropLocation@WindowArrangementViewDragData@@_N@Z.c)
 */

__int64 __fastcall DragData::Update(DragData *this, const struct tagPOINT *a2)
{
  const struct tagPOINT *v2; // r10
  DragData *v3; // r9
  int v4; // eax
  int v5; // ecx
  __int64 v6; // r9
  const struct tagPOINT *v7; // r10
  __int64 v8; // r8
  __int64 v9; // r11
  __int64 v10; // r8
  __int64 v11; // r9

  v2 = a2;
  v3 = this;
  if ( *((_DWORD *)this + 12) != a2->x || *((_DWORD *)this + 13) != a2->y )
  {
    *((struct tagPOINT *)this + 6) = *a2;
    v4 = *((_DWORD *)this + 14);
    v5 = a2->y - *((_DWORD *)this + 9);
    if ( v5 > v4 )
      v4 = v5;
    *((_DWORD *)v3 + 14) = v4;
    if ( v4 > *((_DWORD *)v3 + 15) )
      DragData::EnableDropLocation((__int64)v3 - 16);
    *((_DWORD *)v3 + 18) = -1;
    if ( Geometry::CRect::Contains((DragData *)((char *)v3 + 32), v2) )
    {
      v8 = *(_QWORD *)(v6 + 112);
      v9 = v8 + 24LL * *(_QWORD *)(v6 + 120);
      while ( v8 != v9 )
      {
        if ( Geometry::CRect::Contains((Geometry::CRect *)(v8 + 4), v7) && *(_BYTE *)(v10 + 20) )
        {
          *(_OWORD *)(v11 + 72) = *(_OWORD *)v10;
          *(_QWORD *)(v11 + 88) = *(_QWORD *)(v10 + 16);
          return 0LL;
        }
        v8 = v10 + 24;
      }
    }
  }
  return 0LL;
}
