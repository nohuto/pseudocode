/*
 * XREFs of GetBelowAndAboveHuesFromTable @ 0x18027CA04
 * Callers:
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x18027C814 (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 * Callees:
 *     <none>
 */

float *__fastcall GetBelowAndAboveHuesFromTable(float a1, __int64 a2, __int64 a3)
{
  float *v3; // rcx
  int v4; // r10d
  __int64 i; // rbx
  int v7; // r11d
  __int64 v8; // r9
  float v9; // xmm0_4
  float *result; // rax
  __int64 v11; // xmm0_8
  __int64 v12; // rcx

  v3 = (float *)&xmmword_180381280 + 1;
  v4 = 0;
  for ( i = 1LL; ; ++i )
  {
    if ( v3[1] < 0.15000001 )
      goto LABEL_15;
    if ( a1 == *v3 )
    {
      result = (float *)v4;
      v12 = 5LL * v4;
      *(_OWORD *)a2 = *(__int128 *)((char *)&xmmword_180381280 + 40 * v4);
      *(_OWORD *)(a2 + 16) = *(__int128 *)((char *)&xmmword_180381280 + 40 * v4 + 16);
      v11 = *((_QWORD *)&xmmword_180381280 + 5 * v4 + 4);
      goto LABEL_14;
    }
    v7 = v4 + 1;
    v8 = i;
    if ( i >= 48 )
      break;
    if ( v3[10] > a1 && a1 > *v3 )
    {
LABEL_13:
      result = (float *)v7;
      *(_OWORD *)a2 = *(__int128 *)((char *)&xmmword_180381280 + 40 * v4);
      *(_OWORD *)(a2 + 16) = *(__int128 *)((char *)&xmmword_180381280 + 40 * v4 + 16);
      v11 = *((_QWORD *)&xmmword_180381280 + 5 * v4 + 4);
      v12 = 5LL * v7;
LABEL_14:
      *(_QWORD *)(a2 + 32) = v11;
      *(_OWORD *)a3 = *(__int128 *)((char *)&xmmword_180381280 + 8 * v12);
      *(_OWORD *)(a3 + 16) = *(__int128 *)((char *)&xmmword_180381280 + 8 * v12 + 16);
      *(_QWORD *)(a3 + 32) = *((_QWORD *)&xmmword_180381280 + v12 + 4);
      return result;
    }
    while ( *((float *)&xmmword_180381280 + 10 * v8 + 2) < 0.15000001
         || *((float *)&xmmword_180381280 + 10 * v8 + 1) == *v3 )
    {
      ++v7;
      ++v8;
      v9 = 0.0;
      if ( v8 >= 48 )
      {
        v9 = FLOAT_1_0;
        v7 = 0;
        v8 = 0LL;
      }
      if ( a1 > *v3 && (float)(v9 + *((float *)&xmmword_180381280 + 10 * v8 + 1)) > a1 )
        goto LABEL_13;
    }
LABEL_15:
    ++v4;
    result = flt_180381A04;
    v3 += 10;
    if ( (__int64)v3 >= (__int64)flt_180381A04 )
      return result;
  }
  result = (float *)v4;
  *(_OWORD *)a2 = *(__int128 *)((char *)&xmmword_180381280 + 40 * v4);
  *(_OWORD *)(a2 + 16) = *(__int128 *)((char *)&xmmword_180381280 + 40 * v4 + 16);
  *(_QWORD *)(a2 + 32) = *((_QWORD *)&xmmword_180381280 + 5 * v4 + 4);
  *(_OWORD *)a3 = xmmword_180381280;
  *(_OWORD *)(a3 + 16) = xmmword_180381290;
  *(_QWORD *)(a3 + 32) = 0x3E7C7E283EBE4CF9LL;
  return result;
}
