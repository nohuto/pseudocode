/*
 * XREFs of sub_180491A60 @ 0x180491A60
 * Callers:
 *     sub_18048D4CC @ 0x18048D4CC (sub_18048D4CC.c)
 *     sub_1804BD7E0 @ 0x1804BD7E0 (sub_1804BD7E0.c)
 *     sub_1804CFC74 @ 0x1804CFC74 (sub_1804CFC74.c)
 * Callees:
 *     sub_1802C8888 @ 0x1802C8888 (sub_1802C8888.c)
 */

__int64 __fastcall sub_180491A60(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  int v5; // r8d
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v3 = 4294967294LL;
  v5 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v6 = *(_QWORD *)(a1 + 24);
    v5 = 0;
    if ( a2 > v6 )
    {
      v7 = 2 * v6;
      if ( !is_mul_ok(v6, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v6 > 0x1000 )
        v7 = v6 + 4096;
      v8 = v7;
      if ( a2 > v7 )
        v8 = a2;
      if ( v8 <= 0xFFFFFFFE )
      {
        v3 = v7;
        if ( a2 > v7 )
          v3 = a2;
      }
      v10 = 0LL;
      if ( is_mul_ok(v3, 8uLL) )
      {
        v5 = sub_1802C8888((__int64)&v10, (v3 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v3, &v10);
        if ( v5 >= 0 )
        {
          *(_QWORD *)a1 = v10;
          *(_QWORD *)(a1 + 24) = v3;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v5;
}
