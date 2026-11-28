/*
 * XREFs of sub_180343A20 @ 0x180343A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034815C @ 0x18034815C (sub_18034815C.c)
 *     sub_18034818C @ 0x18034818C (sub_18034818C.c)
 */

__int64 __fastcall sub_180343A20(__int64 a1, float a2, char a3)
{
  __int64 result; // rax
  float v6; // xmm1_4
  char v7; // cl

  result = 0LL;
  v6 = *(float *)(a1 + 448);
  if ( (float)(1.0 - v6) <= 0.003 || (v7 = 0, a3) )
    v7 = 1;
  if ( *(_BYTE *)(a1 + 440) == v7 )
  {
    *(_BYTE *)(a1 + 440) = v7 == 0;
    sub_18034818C(a1);
LABEL_8:
    result = sub_18034815C(a1);
    goto LABEL_9;
  }
  if ( a2 == v6 && *(_BYTE *)(a1 + 443) )
    goto LABEL_8;
LABEL_9:
  *(float *)(a1 + 448) = a2;
  return result;
}
