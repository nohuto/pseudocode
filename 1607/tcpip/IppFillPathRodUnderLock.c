/*
 * XREFs of IppFillPathRodUnderLock @ 0x1C00BC6F4
 * Callers:
 *     IppFillPathRod @ 0x1C00BC65C (IppFillPathRod.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C002078C (IppGetNextHopFromPathUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFillPathInformation @ 0x1C0059C80 (IppFillPathInformation.c)
 *     CarReleaseCacheAwareReference @ 0x1C0065AF4 (CarReleaseCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall IppFillPathRodUnderLock(size_t Size, __int64 a2, __int64 a3)
{
  size_t v4; // r14
  __int64 v6; // rdi
  __int64 v7; // rdx
  const void *v8; // rdx
  _QWORD v9[16]; // [rsp+28h] [rbp-29h] BYREF

  v4 = (unsigned int)Size;
  memset(v9, 0, sizeof(v9));
  v9[13] = IppGetNextHopFromPathUnderLock(a2);
  v6 = v9[13];
  IppFillPathInformation(a2, 0LL, (__int64)v9, 0LL);
  *(_DWORD *)a3 = *(_DWORD *)(a2 + 148);
  *(_DWORD *)(a3 + 4) = v9[2];
  *(_QWORD *)(a3 + 8) = v9[3];
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_DWORD *)(a3 + 16) = 500
                       * (((v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8) - *(_DWORD *)(a2 + 208));
  *(_BYTE *)(a3 + 20) = *(_BYTE *)(a2 + 128);
  *(_BYTE *)(a3 + 21) = *(_BYTE *)(a2 + 41) & 1;
  *(_QWORD *)(a3 + 24) = v9[5];
  *(_QWORD *)(a3 + 32) = v9[6];
  *(_BYTE *)(a3 + 40) = BYTE1(v9[4]);
  *(_QWORD *)(a3 + 48) = v9[8];
  *(_QWORD *)(a3 + 56) = v9[9];
  *(_BYTE *)(a3 + 64) = BYTE1(v9[7]);
  *(_QWORD *)(a3 + 72) = v9[10];
  *(_QWORD *)(a3 + 80) = v9[11];
  *(_DWORD *)(a3 + 88) = *(_DWORD *)(a2 + 36);
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1701736521 )
      v8 = (const void *)(v6 + 208);
    else
      v8 = **(const void ***)(v6 + 16);
    memmove((void *)(a3 + 92), v8, v4);
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      if ( *(_DWORD *)(v6 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v6);
      }
      else if ( CarReleaseCacheAwareReference(*(_QWORD *)(v6 + 32)) )
      {
        IppCleanupLocalAddress(v6);
      }
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      IppDereferenceNeighbor(v6);
    }
  }
}
