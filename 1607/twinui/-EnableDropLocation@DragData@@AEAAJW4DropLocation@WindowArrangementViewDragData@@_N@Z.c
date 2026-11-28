/*
 * XREFs of ?EnableDropLocation@DragData@@AEAAJW4DropLocation@WindowArrangementViewDragData@@_N@Z @ 0x180537170
 * Callers:
 *     ?Update@DragData@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x180537B40 (-Update@DragData@@UEAAJAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DragData::EnableDropLocation(__int64 a1)
{
  unsigned __int64 v1; // r8
  unsigned __int64 v2; // rax
  _DWORD *v3; // rdx
  _DWORD *v4; // rcx
  _DWORD *v5; // rcx

  v1 = *(_QWORD *)(a1 + 136);
  v2 = 0LL;
  if ( v1 )
  {
    v3 = *(_DWORD **)(a1 + 128);
    v4 = v3;
    while ( *v4 != 5 )
    {
      ++v2;
      v4 += 6;
      if ( v2 >= v1 )
        goto LABEL_5;
    }
    v5 = &v3[6 * v2];
  }
  else
  {
LABEL_5:
    v5 = 0LL;
  }
  if ( v5 )
    *((_BYTE *)v5 + 20) = 1;
  return 0LL;
}
