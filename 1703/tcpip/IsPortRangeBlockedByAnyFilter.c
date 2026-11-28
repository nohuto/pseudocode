/*
 * XREFs of IsPortRangeBlockedByAnyFilter @ 0x1C014FE64
 * Callers:
 *     FindPermittedPorts @ 0x1C005EB34 (FindPermittedPorts.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C014F95C (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1C014FC64 (IsIntersectingRange.c)
 */

char __fastcall IsPortRangeBlockedByAnyFilter(__int64 a1, __int16 a2, __int64 a3, unsigned int a4, __m128i *a5)
{
  unsigned int v5; // edi
  __int64 v10; // rbx
  _OWORD *FilterPortRange; // rax
  __int128 v12; // xmm1
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  _OWORD v16[2]; // [rsp+20h] [rbp-60h] BYREF
  __m128i v17[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v18[32]; // [rsp+60h] [rbp-20h] BYREF

  v5 = 0;
  if ( !a4 )
    return 0;
  while ( 1 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)a3 + 24LL);
    FilterPortRange = (_OWORD *)GetFilterPortRange((__int64)v18, a1, a2, v10);
    v12 = FilterPortRange[1];
    if ( *(_DWORD *)(v10 + 40) == 4097 )
    {
      v16[0] = *FilterPortRange;
      v13 = *a5;
      v16[1] = v12;
      v14 = a5[1];
      v17[0] = v13;
      v17[1] = v14;
      if ( IsIntersectingRange(v17, (__int64)v16) )
        break;
    }
    ++v5;
    a3 += 8LL;
    if ( v5 >= a4 )
      return 0;
  }
  return 1;
}
