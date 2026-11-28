/*
 * XREFs of sub_180236B50 @ 0x180236B50
 * Callers:
 *     sub_180235EC9 @ 0x180235EC9 (sub_180235EC9.c)
 *     sub_18023662C @ 0x18023662C (sub_18023662C.c)
 * Callees:
 *     sub_18023683C @ 0x18023683C (sub_18023683C.c)
 *     sub_180236C60 @ 0x180236C60 (sub_180236C60.c)
 */

__int64 __fastcall sub_180236B50(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // r9

  v4 = (_QWORD *)a3;
  v6 = sub_18023683C((__int64)a1, (_DWORD *)(a3 + 16));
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
    v4 = (_QWORD *)a3;
  }
  sub_180236C60(a1, a2, v4);
  return a2;
}
