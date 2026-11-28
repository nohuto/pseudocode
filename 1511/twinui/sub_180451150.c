/*
 * XREFs of sub_180451150 @ 0x180451150
 * Callers:
 *     sub_18044FBB0 @ 0x18044FBB0 (sub_18044FBB0.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

_QWORD *__fastcall sub_180451150(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdx
  volatile signed __int32 *v5; // rax

  sub_1800CBDA0((__int64)a1);
  a1[1] = off_18069F9E0;
  *a1 = off_18068F330;
  a1[2] = off_1806805D8;
  a1[3] = off_18066A240;
  a1[4] = off_18069F5F0;
  v5 = *(volatile signed __int32 **)v4;
  a1[9] = *(_QWORD *)v4;
  if ( v5 )
    _InterlockedIncrement(v5);
  sub_1800B7AE8(a1 + 10, (__int64 *)(v4 + 8));
  sub_1800B7AE8(a1 + 11, (__int64 *)(a2 + 16));
  return a1;
}
