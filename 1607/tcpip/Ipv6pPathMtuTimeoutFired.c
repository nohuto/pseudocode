/*
 * XREFs of Ipv6pPathMtuTimeoutFired @ 0x1C0182320
 * Callers:
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C005A1B0 (Ipv6pPathMtuDiscoveryTimeout.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Ipv6pPathMtuTimeoutFired(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_DWORD *)(a1 + 148) < *(_DWORD *)(a3 + 84)
      && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 152) >= *(_DWORD *)(a2 + 452);
}
