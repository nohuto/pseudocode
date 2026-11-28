/*
 * XREFs of sub_1805B4CA0 @ 0x1805B4CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1805C8014 @ 0x1805C8014 (sub_1805C8014.c)
 */

__int64 __fastcall sub_1805B4CA0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rdi
  __int64 result; // rax

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 336);
  if ( *(_QWORD *)(a1 + 336)
    || (a1 == 8 ? (v4 = 0LL) : (v4 = a1 + 24),
        sub_180008184((__int64 *)(a1 + 336)),
        result = sub_1805C8014(v4, v2),
        (int)result >= 0) )
  {
    sub_180007414(v2);
    *a2 = *v2;
    return 0LL;
  }
  return result;
}
