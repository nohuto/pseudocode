/*
 * XREFs of IpNlpLeavePath @ 0x1C0081960
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 */

__int64 __fastcall IpNlpLeavePath(__int64 *a1)
{
  __int64 v1; // rbx
  bool v2; // zf
  __int64 result; // rax
  _DWORD *v4; // rax
  _DWORD *v5; // rcx
  void *v6; // rcx
  unsigned int v7; // ecx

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
      v7 = *(_DWORD *)(v1 + 208);
      if ( v7 )
      {
        if ( !*(_BYTE *)(v1 + 128) && !v4[29] && v7 > v4[30] )
          --v4[33];
        --*(_DWORD *)(*(_QWORD *)(v1 + 216) + 124LL);
      }
      IppDereferenceRoute(*(_QWORD *)(v1 + 216));
      *(_QWORD *)(v1 + 216) = 0LL;
    }
    v5 = *(_DWORD **)(v1 + 224);
    if ( v5 )
    {
      if ( *v5 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v5);
      }
      else if ( *v5 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v5);
      }
      *(_QWORD *)(v1 + 224) = 0LL;
    }
    if ( *(_QWORD *)v1 )
      IppDereferenceLocalAddress(*(_QWORD *)v1);
    v6 = *(void **)(v1 + 232);
    if ( v6 )
      ExFreePoolWithTag(v6, 0x676E7049u);
    return FsbFree(v1);
  }
  return result;
}
