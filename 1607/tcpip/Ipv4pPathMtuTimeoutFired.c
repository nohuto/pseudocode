/*
 * XREFs of Ipv4pPathMtuTimeoutFired @ 0x1C017B90C
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C005A160 (Ipv4pPathMtuDiscoveryTimeout.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Ipv4pPathMtuTimeoutFired(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r8d
  _BOOL8 result; // rax

  result = 0;
  if ( *(_DWORD *)(a1 + 148) < *(_DWORD *)(a3 + 84) )
  {
    v3 = (*(_BYTE *)(a1 + 40) & 0x10) != 0 ? *(_DWORD *)(a2 + 452) : 240;
    if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 152) >= v3 )
      return 1;
  }
  return result;
}
