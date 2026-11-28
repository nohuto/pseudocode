/*
 * XREFs of AlepSetEndpointClosureLayerMetadata @ 0x1C013D038
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x1C005B1EC (AleNotifyEndpointDeactivate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AlepSetEndpointClosureLayerMetadata(__int64 a1, __int64 a2)
{
  int v3; // ecx
  __int64 result; // rax

  *(_DWORD *)a2 |= 0x20u;
  v3 = *(_DWORD *)a2 | 0x10;
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL);
  *(_DWORD *)a2 = v3;
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
  if ( *(_DWORD *)(a1 + 640) == 1 )
    *(_DWORD *)(a2 + 4) |= 0x80000u;
  if ( *(_QWORD *)(a1 + 496) )
  {
    *(_DWORD *)a2 = v3 | 0x8000;
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(a1 + 496);
  }
  result = *(_QWORD *)(a1 + 504);
  if ( result && *(_QWORD *)(result + 496) )
  {
    *(_DWORD *)a2 |= 0x4000000u;
    result = *(_QWORD *)(a1 + 504);
    *(_QWORD *)(a2 + 192) = *(_QWORD *)(result + 496);
  }
  if ( *(_DWORD *)(a1 + 24) == 6 )
  {
    result = *(unsigned int *)(a1 + 32);
    if ( (result & 0x10) == 0 )
    {
      if ( *(_QWORD *)(a1 + 72) )
      {
        *(_DWORD *)a2 |= 2u;
        *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 72);
      }
      result = *(_QWORD *)(a1 + 320);
      *(_QWORD *)(a2 + 504) = result;
    }
  }
  return result;
}
