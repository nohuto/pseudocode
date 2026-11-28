/*
 * XREFs of IsPortRangeBlockedByAnyFilter @ 0x1C00A89FC
 * Callers:
 *     FindPermittedPorts @ 0x1C0095650 (FindPermittedPorts.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C00A8A98 (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1C0159E28 (IsIntersectingRange.c)
 */

char __fastcall IsPortRangeBlockedByAnyFilter(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned int a4,
        __int128 *a5)
{
  unsigned int v5; // edi
  __int64 v10; // rbx
  _OWORD *FilterPortRange; // rax
  __int128 v12; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  _OWORD v16[2]; // [rsp+20h] [rbp-60h] BYREF
  _OWORD v17[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v18[32]; // [rsp+60h] [rbp-20h] BYREF

  v5 = 0;
  if ( !a4 )
    return 0;
  while ( 1 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)a3 + 24LL);
    FilterPortRange = (_OWORD *)GetFilterPortRange(v18, a1, a2, v10);
    v12 = FilterPortRange[1];
    if ( *(_DWORD *)(v10 + 40) == 4097 )
    {
      v16[0] = *FilterPortRange;
      v14 = *a5;
      v16[1] = v12;
      v15 = a5[1];
      v17[0] = v14;
      v17[1] = v15;
      if ( (unsigned __int8)IsIntersectingRange(v17, v16) )
        break;
    }
    ++v5;
    a3 += 8LL;
    if ( v5 >= a4 )
      return 0;
  }
  return 1;
}
