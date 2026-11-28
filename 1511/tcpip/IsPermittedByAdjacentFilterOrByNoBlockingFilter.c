/*
 * XREFs of IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C01469D8
 * Callers:
 *     FindPermittedPorts @ 0x1C0023BC4 (FindPermittedPorts.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C00281F8 (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1C0146948 (IsIntersectingRange.c)
 *     IsRangeFullyContained @ 0x1C0146B40 (IsRangeFullyContained.c)
 */

char __fastcall IsPermittedByAdjacentFilterOrByNoBlockingFilter(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        unsigned int a4,
        __m128i *a5)
{
  __m128i v8; // xmm3
  __m128i v9; // xmm2
  int v10; // edi
  char result; // al
  __int64 i; // rsi
  __int64 v13; // rbx
  __int128 *FilterPortRange; // rax
  int v15; // r10d
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm4
  __int128 v19; // xmm5
  __int128 v20; // xmm4
  __int128 v21; // xmm5
  _OWORD v22[2]; // [rsp+28h] [rbp-E0h] BYREF
  _OWORD v23[2]; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v24[2]; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v25[2]; // [rsp+88h] [rbp-80h] BYREF
  __m128i v26; // [rsp+A8h] [rbp-60h]
  __m128i v27[2]; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v28[3]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v29; // [rsp+118h] [rbp+10h]
  _BYTE v30[32]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v31; // [rsp+178h] [rbp+70h]

  v31 = a1;
  v8 = *a5;
  while ( 2 )
  {
    v9 = a5[1];
    v10 = 0;
    result = 1;
    if ( a4 )
    {
      for ( i = a3; ; i += 8LL )
      {
        v13 = *(_QWORD *)(*(_QWORD *)i + 24LL);
        FilterPortRange = (__int128 *)GetFilterPortRange((__int64)v30, a1, a2, v13);
        v15 = *(_DWORD *)(v13 + 40);
        v16 = FilterPortRange[1];
        v17 = *FilterPortRange;
        v18 = v16;
        v19 = *FilterPortRange;
        v29 = v16;
        if ( v15 == 4097 )
        {
          v23[0] = v17;
          v23[1] = v16;
          v27[0] = v8;
          v27[1] = v9;
          if ( IsIntersectingRange(v27, (__int64)v23) )
            return 0;
        }
        if ( v15 == 4098 )
        {
          v25[0] = v19;
          v25[1] = v18;
          v28[0] = v8;
          v28[1] = v9;
          if ( IsIntersectingRange(v28, (__int64)v25) )
            break;
        }
        result = 1;
        if ( ++v10 >= a4 )
          return result;
        a1 = v31;
      }
      v22[0] = v21;
      v22[1] = v20;
      v24[0] = v8;
      v24[1] = v9;
      if ( !(unsigned __int8)IsRangeFullyContained(v24, v22) )
      {
        a1 = v31;
        v26 = *a5;
        v26.m128i_i16[4] = WORD4(v29) + 1;
        v8 = v26;
        continue;
      }
      return 1;
    }
    break;
  }
  return result;
}
