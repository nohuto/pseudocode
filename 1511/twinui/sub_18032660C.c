/*
 * XREFs of sub_18032660C @ 0x18032660C
 * Callers:
 *     sub_18031B1CC @ 0x18031B1CC (sub_18031B1CC.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18032660C(__int64 a1, float a2, float a3)
{
  bool v3; // zf
  _BOOL8 result; // rax

  v3 = *(_BYTE *)(a1 + 216) == 0;
  *(float *)(a1 + 28) = a2;
  result = !v3 || a2 < 0.99900001 && a2 > (float)(*(float *)(a1 + 40) + 0.001);
  *(_BYTE *)(a1 + 216) = result;
  if ( !result )
    *(float *)(a1 + 208) = a3;
  return result;
}
