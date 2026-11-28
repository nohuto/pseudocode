/*
 * XREFs of IppValidateForwardPathUnderLock @ 0x1C01613AC
 * Callers:
 *     IppValidatePaths @ 0x1C00B2ED0 (IppValidatePaths.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015F5B8 (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 */

char __fastcall IppValidateForwardPathUnderLock(__int64 a1, __int64 a2)
{
  int v2; // esi
  _DWORD *v4; // rbx
  _DWORD *v5; // rcx
  int v7; // [rsp+60h] [rbp+8h] BYREF
  _DWORD *v8; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a1 + 20);
  if ( (int)IppFindNextHopAtDpc(
              (_QWORD *)a1,
              *(int **)(a2 + 32),
              0LL,
              0LL,
              *(_DWORD *)(a2 + 28),
              *(_DWORD *)(a2 + 48),
              0LL,
              (__int64 *)&v8,
              &v7,
              0LL) < 0 )
    return 0;
  v4 = v8;
  if ( !v8 )
    return 0;
  v5 = *(_DWORD **)(a2 + 64);
  if ( v8 == v5 )
  {
    if ( *v8 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v8);
    }
    else if ( *v8 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v8);
    }
  }
  else
  {
    if ( *v5 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v5);
    }
    else if ( *v5 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v5);
    }
    *(_QWORD *)(a2 + 64) = v4;
  }
  *(_DWORD *)(a2 + 56) = v2;
  return 1;
}
