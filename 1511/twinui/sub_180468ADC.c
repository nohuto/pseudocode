/*
 * XREFs of sub_180468ADC @ 0x180468ADC
 * Callers:
 *     sub_1804691C0 @ 0x1804691C0 (sub_1804691C0.c)
 *     sub_18046A590 @ 0x18046A590 (sub_18046A590.c)
 *     sub_18046B9B0 @ 0x18046B9B0 (sub_18046B9B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180166880 @ 0x180166880 (sub_180166880.c)
 *     sub_180468BA0 @ 0x180468BA0 (sub_180468BA0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180468ADC(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  sub_180468BA0(a1, &v4);
  if ( v4 )
    v2 = sub_180166880();
  else
    v2 = 1;
  sub_180008184(&v4);
  return v2;
}
