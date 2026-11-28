/*
 * XREFs of sub_1803DE3D4 @ 0x1803DE3D4
 * Callers:
 *     sub_1803D45D7 @ 0x1803D45D7 (sub_1803D45D7.c)
 *     sub_1803DB8F8 @ 0x1803DB8F8 (sub_1803DB8F8.c)
 *     sub_1803DBBB4 @ 0x1803DBBB4 (sub_1803DBBB4.c)
 * Callees:
 *     sub_1802359A8 @ 0x1802359A8 (sub_1802359A8.c)
 *     sub_1803DC410 @ 0x1803DC410 (sub_1803DC410.c)
 */

_QWORD *__fastcall sub_1803DE3D4(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 *v4; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // r9

  v4 = a3;
  v6 = sub_1803DC410(a1, (__int64)(a3 + 2));
  v7 = *(_QWORD *)(a1 + 16);
  if ( *(__int64 **)(v7 + 16 * v6 + 8) == v4 )
  {
    if ( *(__int64 **)(v7 + 16 * v6) == v4 )
    {
      *(_QWORD *)(v7 + 16 * v6) = *(_QWORD *)a1;
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16 * v6 + 8) = *(_QWORD *)a1;
    }
    else
    {
      *(_QWORD *)(v7 + 16 * v6 + 8) = v4[1];
    }
    goto LABEL_7;
  }
  if ( *(__int64 **)(v7 + 16 * v6) == v4 )
  {
    *(_QWORD *)(v7 + 16 * v6) = *v4;
LABEL_7:
    v4 = a3;
  }
  sub_1802359A8((__int64 **)a1, a2, v4);
  return a2;
}
