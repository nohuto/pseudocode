/*
 * XREFs of IppCleanupPathPrimitive @ 0x1C0160CFC
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C001DF70 (IppDispatchSendPacketHelper.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 */

__int64 __fastcall IppCleanupPathPrimitive(__int64 a1)
{
  _DWORD *v1; // rax
  unsigned int v3; // ecx
  _DWORD *v4; // rcx
  void *v5; // rcx

  v1 = *(_DWORD **)(a1 + 216);
  if ( v1 )
  {
    v3 = *(_DWORD *)(a1 + 208);
    if ( v3 )
    {
      if ( !*(_BYTE *)(a1 + 128) && !v1[29] && v3 > v1[30] )
        --v1[33];
      --*(_DWORD *)(*(_QWORD *)(a1 + 216) + 124LL);
    }
    IppDereferenceRoute(*(_QWORD *)(a1 + 216));
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  v4 = *(_DWORD **)(a1 + 224);
  if ( v4 )
  {
    if ( *v4 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v4);
    }
    else if ( *v4 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v4);
    }
    *(_QWORD *)(a1 + 224) = 0LL;
  }
  if ( *(_QWORD *)a1 )
    IppDereferenceLocalAddress(*(_QWORD *)a1);
  v5 = *(void **)(a1 + 232);
  if ( v5 )
    ExFreePoolWithTag(v5, 0x676E7049u);
  return FsbFree(a1);
}
