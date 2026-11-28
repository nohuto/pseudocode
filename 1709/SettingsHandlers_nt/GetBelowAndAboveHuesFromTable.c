/*
 * XREFs of GetBelowAndAboveHuesFromTable @ 0x18023717C
 * Callers:
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x180236F8C (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetBelowAndAboveHuesFromTable(float a1, __int64 a2, __int64 a3)
{
  int v3; // r10d
  __int64 v5; // r9
  __int64 i; // rbx
  float v7; // xmm2_4
  int v8; // r11d
  __int64 v9; // rcx
  __int64 result; // rax
  float v11; // xmm0_4
  __int64 v12; // xmm0_8
  __int64 v13; // rcx

  v3 = 0;
  v5 = 0LL;
  for ( i = 1LL; ; ++i )
  {
    if ( *(float *)((char *)&xmmword_180340D00 + v5 + 8) < 0.15000001 )
      goto LABEL_15;
    v7 = *(float *)((char *)&xmmword_180340D00 + v5 + 4);
    if ( a1 == v7 )
    {
      result = v3;
      v13 = 5LL * v3;
      *(_OWORD *)a2 = *(__int128 *)((char *)&xmmword_180340D00 + 40 * v3);
      *(_OWORD *)(a2 + 16) = *(__int128 *)((char *)&xmmword_180340D00 + 40 * v3 + 16);
      v12 = *((_QWORD *)&xmmword_180340D00 + 5 * v3 + 4);
      goto LABEL_14;
    }
    v8 = v3 + 1;
    v9 = i;
    if ( i >= 48 )
      break;
    if ( *(float *)((char *)&xmmword_180340D00 + v5 + 44) > a1 && a1 > v7 )
    {
LABEL_13:
      result = v8;
      *(_OWORD *)a2 = *(__int128 *)((char *)&xmmword_180340D00 + 40 * v3);
      *(_OWORD *)(a2 + 16) = *(__int128 *)((char *)&xmmword_180340D00 + 40 * v3 + 16);
      v12 = *((_QWORD *)&xmmword_180340D00 + 5 * v3 + 4);
      v13 = 5LL * v8;
LABEL_14:
      *(_QWORD *)(a2 + 32) = v12;
      *(_OWORD *)a3 = *(__int128 *)((char *)&xmmword_180340D00 + 8 * v13);
      *(_OWORD *)(a3 + 16) = *(__int128 *)((char *)&xmmword_180340D00 + 8 * v13 + 16);
      *(_QWORD *)(a3 + 32) = *((_QWORD *)&xmmword_180340D00 + v13 + 4);
      return result;
    }
    while ( 1 )
    {
      result = 5 * v9;
      if ( *((float *)&xmmword_180340D00 + 10 * v9 + 2) >= 0.15000001
        && *((float *)&xmmword_180340D00 + 10 * v9 + 1) != v7 )
      {
        break;
      }
      ++v8;
      ++v9;
      v11 = 0.0;
      if ( v9 >= 48 )
      {
        v11 = FLOAT_1_0;
        v8 = 0;
        v9 = 0LL;
      }
      if ( a1 > v7 && (float)(v11 + *((float *)&xmmword_180340D00 + 10 * v9 + 1)) > a1 )
        goto LABEL_13;
    }
LABEL_15:
    ++v3;
    v5 += 40LL;
    if ( v5 >= 1920 )
      return result;
  }
  result = v3;
  *(_OWORD *)a2 = *(__int128 *)((char *)&xmmword_180340D00 + 40 * v3);
  *(_OWORD *)(a2 + 16) = *(__int128 *)((char *)&xmmword_180340D00 + 40 * v3 + 16);
  *(_QWORD *)(a2 + 32) = *((_QWORD *)&xmmword_180340D00 + 5 * v3 + 4);
  *(_OWORD *)a3 = xmmword_180340D00;
  *(_OWORD *)(a3 + 16) = xmmword_180340D10;
  *(_QWORD *)(a3 + 32) = 0x3E7C7E283EBE4CF9LL;
  return result;
}
