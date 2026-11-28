/*
 * XREFs of sub_180338934 @ 0x180338934
 * Callers:
 *     sub_180338C50 @ 0x180338C50 (sub_180338C50.c)
 *     sub_180338D40 @ 0x180338D40 (sub_180338D40.c)
 *     sub_1804C52C0 @ 0x1804C52C0 (sub_1804C52C0.c)
 *     sub_1805A4560 @ 0x1805A4560 (sub_1805A4560.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 */

__int64 __fastcall sub_180338934(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  int v5; // ebx
  void *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v3 = *a1;
  if ( *a1 )
  {
    v4 = a1[1];
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    if ( v4 == -1LL )
    {
      do
        ++v4;
      while ( *(_WORD *)(v3 + 2 * v4) );
    }
    v5 = sub_180264E88(&v7, v3, v4);
    if ( v5 >= 0 )
    {
      *a2 = v7;
      v7 = 0LL;
      v9 = 0LL;
      v8 = 0LL;
    }
    sub_180049F70((__int64)&v7);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v5;
}
