/*
 * XREFs of sub_180235910 @ 0x180235910
 * Callers:
 *     sub_180233FD9 @ 0x180233FD9 (sub_180233FD9.c)
 *     sub_18023497C @ 0x18023497C (sub_18023497C.c)
 * Callees:
 *     sub_180234E58 @ 0x180234E58 (sub_180234E58.c)
 *     sub_1802359A8 @ 0x1802359A8 (sub_1802359A8.c)
 */

__int64 __fastcall sub_180235910(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // r9

  v4 = a3;
  v6 = sub_180234E58((__int64)a1, (__int64)(a3 + 2));
  v7 = a1[2];
  if ( *(_QWORD **)(v7 + 16 * v6 + 8) == v4 )
  {
    if ( *(_QWORD **)(v7 + 16 * v6) == v4 )
    {
      *(_QWORD *)(v7 + 16 * v6) = *a1;
      *(_QWORD *)(a1[2] + 16 * v6 + 8) = *a1;
    }
    else
    {
      *(_QWORD *)(v7 + 16 * v6 + 8) = v4[1];
    }
    goto LABEL_7;
  }
  if ( *(_QWORD **)(v7 + 16 * v6) == v4 )
  {
    *(_QWORD *)(v7 + 16 * v6) = *v4;
LABEL_7:
    v4 = a3;
  }
  sub_1802359A8(a1, a2, v4);
  return a2;
}
