/*
 * XREFs of sub_18036FBE8 @ 0x18036FBE8
 * Callers:
 *     sub_18036EEDC @ 0x18036EEDC (sub_18036EEDC.c)
 *     sub_180371E44 @ 0x180371E44 (sub_180371E44.c)
 *     sub_180371FD4 @ 0x180371FD4 (sub_180371FD4.c)
 * Callees:
 *     sub_1803746B0 @ 0x1803746B0 (sub_1803746B0.c)
 */

__int64 __fastcall sub_18036FBE8(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // edi
  __int64 v8; // r8
  __int64 result; // rax

  if ( a3 )
  {
    v5 = a4;
    v6 = a3;
    if ( a4 - 1 > 0xFFF )
      v5 = 4096;
    do
    {
      v8 = v6;
      if ( v5 < v6 )
        v8 = v5;
      v6 -= v8;
      result = sub_1803746B0(a5, a2, v8);
      a2 += v5;
    }
    while ( v6 );
  }
  return result;
}
