/*
 * XREFs of IsBlockedByDifferentSublayer @ 0x1C0146738
 * Callers:
 *     FindPermittedPorts @ 0x1C0023BC4 (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1C01464F4 (FindClosestMatchingPermitFilter.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C00281F8 (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1C0146948 (IsIntersectingRange.c)
 */

char __fastcall IsBlockedByDifferentSublayer(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int128 *a4,
        unsigned int a5,
        unsigned int a6,
        _WORD *a7)
{
  __int64 v7; // rdi
  __int64 v11; // rdx
  __int16 v12; // r12
  __int64 v13; // rbx
  __int128 *FilterPortRange; // rax
  int v15; // r10d
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm2
  __int128 v19; // xmm3
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  char result; // al
  _OWORD v25[2]; // [rsp+28h] [rbp-A1h] BYREF
  _OWORD v26[2]; // [rsp+48h] [rbp-81h] BYREF
  _OWORD v27[2]; // [rsp+68h] [rbp-61h] BYREF
  _OWORD v28[3]; // [rsp+88h] [rbp-41h] BYREF
  __int128 v29; // [rsp+B8h] [rbp-11h]
  _BYTE v30[32]; // [rsp+C8h] [rbp-1h] BYREF

  v7 = a5;
  v11 = a1;
  v12 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8LL * a5) + 24LL) + 24LL);
  if ( a5 >= a6 )
    return 0;
  while ( 1 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(a3 + 8 * v7) + 24LL);
    FilterPortRange = (__int128 *)GetFilterPortRange((__int64)v30, v11, a2, v13);
    v15 = *(_DWORD *)(v13 + 40);
    v16 = FilterPortRange[1];
    v17 = *FilterPortRange;
    v18 = v16;
    v19 = *FilterPortRange;
    v29 = v16;
    if ( v15 == 4097 )
    {
      v28[0] = v17;
      v20 = *a4;
      v28[1] = v16;
      v21 = a4[1];
      v27[0] = v20;
      v27[1] = v21;
      if ( (unsigned __int8)IsIntersectingRange(v27, v28) )
        break;
    }
    if ( v15 == 4098
      && (v22 = a4[1],
          v26[0] = *a4,
          v26[1] = v22,
          v25[0] = v19,
          v25[1] = v18,
          (unsigned __int8)IsIntersectingRange(v26, v25)) )
    {
      do
      {
        v23 = *(_QWORD *)(a3 + 8 * v7);
        v7 = (unsigned int)(v7 + 1);
      }
      while ( *(_WORD *)(*(_QWORD *)(v23 + 24) + 24LL) == v12 && (unsigned int)v7 < a6 );
      if ( (unsigned int)v7 >= a6 )
        return 0;
      _mm_lfence();
      v12 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8 * v7) + 24LL) + 24LL);
    }
    else
    {
      v7 = (unsigned int)(v7 + 1);
    }
    if ( (unsigned int)v7 >= a6 )
      return 0;
    v11 = a1;
  }
  result = 1;
  *a7 = WORD4(v29);
  return result;
}
