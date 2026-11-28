/*
 * XREFs of IppRateLimitIcmp @ 0x1C01668B8
 * Callers:
 *     IppSendRedirect @ 0x1C016A700 (IppSendRedirect.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppGetNextHopFromPath @ 0x1C0020710 (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 */

char __fastcall IppRateLimitIcmp(__int64 a1)
{
  bool v2; // si
  unsigned __int64 v3; // rbx
  _DWORD *NextHopFromPath; // rax

  v2 = 0;
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(a1);
  if ( NextHopFromPath )
  {
    v2 = *NextHopFromPath == 1634496585;
    if ( *NextHopFromPath == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)NextHopFromPath);
    }
    else if ( *NextHopFromPath == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)NextHopFromPath);
    }
  }
  if ( (unsigned int)(v3 - *(_DWORD *)(a1 + 144)) <= 1 && !v2 )
    return 1;
  *(_DWORD *)(a1 + 144) = v3;
  return 0;
}
