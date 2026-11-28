/*
 * XREFs of IppIsRouteDead @ 0x1C007908C
 * Callers:
 *     IppCompareRoutes @ 0x1C0078F98 (IppCompareRoutes.c)
 * Callees:
 *     IppUpdateRouteDgdState @ 0x1C016391C (IppUpdateRouteDgdState.c)
 */

char __fastcall IppIsRouteDead(__int64 a1)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rcx
  int v4; // edx
  unsigned __int32 v6; // r8d
  int v7; // ett

  v2 = *(_QWORD *)(**(_QWORD **)(a1 + 48) + 40LL);
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_BYTE *)(v2 + 17636) && *(_DWORD *)(a1 + 116) == 1 )
  {
    if ( (unsigned int)(v3 - *(_DWORD *)(a1 + 120)) >= *(_DWORD *)(v2 + 17644) )
      IppUpdateRouteDgdState(a1, 2, 0, 0, 0);
  }
  else if ( *(_DWORD *)(a1 + 116) == 2 && (unsigned int)(v3 - *(_DWORD *)(a1 + 120)) >= *(_DWORD *)(v2 + 17640) )
  {
    IppUpdateRouteDgdState(a1, 1, 0, 0, 1);
  }
  v4 = *(_DWORD *)(a1 + 116);
  if ( (*(_BYTE *)(a1 + 28) & 0x40) == 0 )
  {
    if ( !v4 )
      return 0;
    if ( v4 == 2
      && *(_DWORD *)(a1 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(a1 + 48) + 40LL) + 17638LL) )
    {
      do
      {
        v6 = 1664525 * IppRandomValue + 1013904223;
        v7 = IppRandomValue;
      }
      while ( v7 != _InterlockedCompareExchange(&IppRandomValue, v6, IppRandomValue) );
      if ( (100 * (unsigned __int64)v6) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(a1 + 48) + 40LL) + 17639LL) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 136));
        return 0;
      }
    }
  }
  return 1;
}
