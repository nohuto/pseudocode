/*
 * XREFs of sub_1804C8FAC @ 0x1804C8FAC
 * Callers:
 *     sub_18024B528 @ 0x18024B528 (sub_18024B528.c)
 *     sub_180259904 @ 0x180259904 (sub_180259904.c)
 *     sub_1802FC514 @ 0x1802FC514 (sub_1802FC514.c)
 *     sub_1802FD3B8 @ 0x1802FD3B8 (sub_1802FD3B8.c)
 *     sub_1803014F8 @ 0x1803014F8 (sub_1803014F8.c)
 *     sub_180391110 @ 0x180391110 (sub_180391110.c)
 *     sub_1804B39E0 @ 0x1804B39E0 (sub_1804B39E0.c)
 *     sub_1804CCC44 @ 0x1804CCC44 (sub_1804CCC44.c)
 *     sub_1805C250C @ 0x1805C250C (sub_1805C250C.c)
 *     sub_1805C81D8 @ 0x1805C81D8 (sub_1805C81D8.c)
 * Callees:
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1804C8FAC(_QWORD *a1, _QWORD *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  int v4; // ebp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  _QWORD *v10; // rcx

  v3 = a1[1];
  v4 = 0;
  if ( a3 < v3 )
    v8 = v3 + 1;
  else
    v8 = a3 + 1;
  if ( v8 <= a1[3] || (v4 = sub_18051ECDC(a1, v8), v4 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove((void *)(*a1 + 8 * a3 + 8), (const void *)(*a1 + 8 * a3), 8 * (v9 - a3));
    a1[1] = v8;
    if ( v4 >= 0 )
    {
      v10 = (_QWORD *)(*a1 + 8 * a3);
      if ( v10 )
        *v10 = *a2;
    }
  }
  return (unsigned int)v4;
}
