/*
 * XREFs of IpNlpLeavePath @ 0x1C002FFB0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 */

__int64 __fastcall IpNlpLeavePath(__int64 *a1)
{
  __int64 v1; // rbx
  bool v2; // zf
  __int64 result; // rax
  _DWORD *v4; // rax
  unsigned int v5; // ecx
  _DWORD *v6; // rcx
  void *v7; // rcx

  v1 = *a1;
  v2 = *(_DWORD *)(*a1 + 136) == 0;
  *(_DWORD *)(*a1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v2 )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 136), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v4 = *(_DWORD **)(v1 + 216);
    if ( v4 )
    {
      v5 = *(_DWORD *)(v1 + 208);
      if ( v5 )
      {
        if ( !*(_BYTE *)(v1 + 128) && !v4[29] && v5 > v4[30] )
          --v4[33];
        --*(_DWORD *)(*(_QWORD *)(v1 + 216) + 124LL);
      }
      IppDereferenceRoute(*(_QWORD *)(v1 + 216));
      *(_QWORD *)(v1 + 216) = 0LL;
    }
    v6 = *(_DWORD **)(v1 + 224);
    if ( v6 )
    {
      if ( *v6 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v6);
      }
      else if ( *v6 == 1701736521 )
      {
        IppDereferenceNeighbor(v6);
      }
      *(_QWORD *)(v1 + 224) = 0LL;
    }
    if ( *(_QWORD *)v1 )
      IppDereferenceLocalAddress(*(_QWORD *)v1);
    v7 = *(void **)(v1 + 232);
    if ( v7 )
      ExFreePoolWithTag(v7, 0x676E7049u);
    return FsbFree(v1);
  }
  return result;
}
