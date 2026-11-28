/*
 * XREFs of sub_1803E4704 @ 0x1803E4704
 * Callers:
 *     sub_1803E3300 @ 0x1803E3300 (sub_1803E3300.c)
 * Callees:
 *     sub_1803D5E4C @ 0x1803D5E4C (sub_1803D5E4C.c)
 *     sub_1803E3474 @ 0x1803E3474 (sub_1803E3474.c)
 */

_QWORD *__fastcall sub_1803E4704(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rbx
  _QWORD *v7; // rsi
  __int64 v8; // rax

  v3 = *(_QWORD *)(a1 + 8);
  v4 = a3 + 24;
  if ( a3 + 24 != v3 )
  {
    v7 = (_QWORD *)(a3 + 16);
    do
    {
      sub_1803D5E4C(v7 - 2, (__int64 *)v4);
      *((_DWORD *)v7 - 2) = *(_DWORD *)(v4 + 8);
      v8 = *(_QWORD *)(v4 + 16);
      v4 += 24LL;
      *v7 = v8;
      v7 += 3;
    }
    while ( v4 != v3 );
  }
  sub_1803E3474(a1, (__int64 *)(*(_QWORD *)(a1 + 8) - 24LL), *(__int64 **)(a1 + 8));
  *(_QWORD *)(a1 + 8) -= 24LL;
  *a2 = a3;
  return a2;
}
