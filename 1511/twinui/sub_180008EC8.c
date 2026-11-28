/*
 * XREFs of sub_180008EC8 @ 0x180008EC8
 * Callers:
 *     sub_180008F58 @ 0x180008F58 (sub_180008F58.c)
 *     sub_180036C60 @ 0x180036C60 (sub_180036C60.c)
 *     sub_1803F3930 @ 0x1803F3930 (sub_1803F3930.c)
 *     sub_1803F60A0 @ 0x1803F60A0 (sub_1803F60A0.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall sub_180008EC8(_OWORD *a1, int a2, float a3)
{
  _OWORD *result; // rax
  float v4[6]; // [rsp+0h] [rbp-18h]

  v4[3] = a3;
  v4[0] = (float)((((unsigned __int8)a2 << 16) | (unsigned int)BYTE2(a2)) >> 16) / 255.0;
  v4[1] = (float)(unsigned __int8)((unsigned __int16)(a2 & 0xFF00) >> 8) / 255.0;
  result = a1;
  v4[2] = (float)BYTE2(a2) / 255.0;
  *a1 = *(_OWORD *)v4;
  return result;
}
