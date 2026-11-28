/*
 * XREFs of sub_1804D0A18 @ 0x1804D0A18
 * Callers:
 *     sub_1804CFB40 @ 0x1804CFB40 (sub_1804CFB40.c)
 *     sub_1804D2710 @ 0x1804D2710 (sub_1804D2710.c)
 * Callees:
 *     sub_18020C420 @ 0x18020C420 (sub_18020C420.c)
 *     sub_1804CFB10 @ 0x1804CFB10 (sub_1804CFB10.c)
 */

_BOOL8 __fastcall sub_1804D0A18(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi
  _BOOL8 result; // rax

  if ( *(_QWORD *)a1 )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v3 = 0LL;
      do
      {
        sub_1804CFB10((__int64 *)(v3 + *(_QWORD *)a1));
        ++v2;
        v3 += 24LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    result = sub_18020C420(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
