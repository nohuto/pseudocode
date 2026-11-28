/*
 * XREFs of sub_18028C19C @ 0x18028C19C
 * Callers:
 *     sub_18028A5F8 @ 0x18028A5F8 (sub_18028A5F8.c)
 *     sub_18028A8A4 @ 0x18028A8A4 (sub_18028A8A4.c)
 * Callees:
 *     sub_18028B930 @ 0x18028B930 (sub_18028B930.c)
 *     sub_18028C338 @ 0x18028C338 (sub_18028C338.c)
 */

__int64 __fastcall sub_18028C19C(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // r9

  v4 = a3;
  v6 = sub_18028B930((__int64)a1, a3 + 2);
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
  sub_18028C338(a1, a2, v4);
  return a2;
}
