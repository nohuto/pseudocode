/*
 * XREFs of sub_180236AB8 @ 0x180236AB8
 * Callers:
 *     sub_180235D59 @ 0x180235D59 (sub_180235D59.c)
 *     sub_18023662C @ 0x18023662C (sub_18023662C.c)
 * Callees:
 *     sub_180234E58 @ 0x180234E58 (sub_180234E58.c)
 *     sub_180236BE8 @ 0x180236BE8 (sub_180236BE8.c)
 */

__int64 __fastcall sub_180236AB8(_QWORD *a1, __int64 a2, _QWORD *a3)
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
  sub_180236BE8(a1, a2, v4);
  return a2;
}
