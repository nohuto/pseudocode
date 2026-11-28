/*
 * XREFs of IsBlockedByHigherWeightFilter @ 0x1C0159D5C
 * Callers:
 *     FindPermittedPorts @ 0x1C0095650 (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1C01599D0 (FindClosestMatchingPermitFilter.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C00A8A98 (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1C0159E28 (IsIntersectingRange.c)
 */

char __fastcall IsBlockedByHigherWeightFilter(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int128 *a4,
        int a5,
        _WORD *a6)
{
  __int64 v11; // rbx
  __int128 *FilterPortRange; // rax
  bool v13; // zf
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  _OWORD v19[2]; // [rsp+28h] [rbp-49h] BYREF
  _OWORD v20[3]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v21; // [rsp+78h] [rbp+7h]
  _BYTE v22[32]; // [rsp+88h] [rbp+17h] BYREF

  while ( 1 )
  {
    if ( !a5 )
      return 0;
    v11 = *(_QWORD *)(*(_QWORD *)(a3 + 8LL * (unsigned int)--a5) + 24LL);
    FilterPortRange = (__int128 *)GetFilterPortRange((__int64)v22, a1, a2, v11);
    v13 = *(_DWORD *)(v11 + 40) == 4097;
    v14 = FilterPortRange[1];
    v15 = *FilterPortRange;
    v21 = v14;
    if ( v13 )
    {
      v19[0] = v15;
      v16 = *a4;
      v19[1] = v14;
      v17 = a4[1];
      v20[0] = v16;
      v20[1] = v17;
      if ( (unsigned __int8)IsIntersectingRange(v20, v19) )
        break;
    }
  }
  *a6 = WORD4(v21);
  return 1;
}
