/*
 * XREFs of sub_1804C4AA8 @ 0x1804C4AA8
 * Callers:
 *     sub_1804C5C80 @ 0x1804C5C80 (sub_1804C5C80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180294144 @ 0x180294144 (sub_180294144.c)
 *     sub_1804C3ADC @ 0x1804C3ADC (sub_1804C3ADC.c)
 */

__int64 __fastcall sub_1804C4AA8(__int64 a1, IUnknown *a2, __int64 *a3)
{
  int v7; // ebx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v8 = 0LL;
  sub_180008184(&v8);
  v7 = sub_1804C3ADC(a2, &v8);
  if ( v7 >= 0 )
  {
    if ( v8 )
      v7 = sub_180294144(a1, v8, (__int64)a2->__vftable[1].QueryInterface, a3);
    else
      v7 = -2147024809;
  }
  sub_180008184(&v8);
  return (unsigned int)v7;
}
