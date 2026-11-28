/*
 * XREFs of IppFillPathRodUnderLock @ 0x1C00B4ACC
 * Callers:
 *     IppFillPathRod @ 0x1C00B4A34 (IppFillPathRod.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     CarReleaseCacheAwareReference @ 0x1C002A21C (CarReleaseCacheAwareReference.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C002B444 (IppGetNextHopFromPathUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     IppFillPathInformation @ 0x1C00B4C54 (IppFillPathInformation.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall IppFillPathRodUnderLock(size_t Size, __int64 a2, __int64 a3)
{
  size_t v3; // r14
  __int64 v6; // rdi
  __int64 v7; // rdx
  const void *v8; // rdx
  _QWORD v9[16]; // [rsp+28h] [rbp-39h] BYREF

  v3 = (unsigned int)Size;
  memset(v9, 0, 120);
  v9[12] = IppGetNextHopFromPathUnderLock(a2);
  v6 = v9[12];
  IppFillPathInformation(a2, 0LL, v9, 0LL);
  *(_DWORD *)a3 = *(_DWORD *)(a2 + 156);
  *(_DWORD *)(a3 + 4) = HIDWORD(v9[0]);
  *(_DWORD *)(a3 + 8) = HIDWORD(v9[1]);
  *(_DWORD *)(a3 + 12) = v9[2];
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_DWORD *)(a3 + 16) = 500
                       * (((v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8) - *(_DWORD *)(a2 + 216));
  *(_BYTE *)(a3 + 20) = *(_BYTE *)(a2 + 136);
  *(_BYTE *)(a3 + 21) = *(_BYTE *)(a2 + 41) & 1;
  *(_QWORD *)(a3 + 24) = v9[4];
  *(_QWORD *)(a3 + 32) = v9[5];
  *(_BYTE *)(a3 + 40) = BYTE1(v9[3]);
  *(_QWORD *)(a3 + 48) = v9[7];
  *(_QWORD *)(a3 + 56) = v9[8];
  *(_BYTE *)(a3 + 64) = BYTE1(v9[6]);
  *(_QWORD *)(a3 + 72) = v9[9];
  *(_QWORD *)(a3 + 80) = v9[10];
  *(_DWORD *)(a3 + 88) = *(_DWORD *)(a2 + 36);
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1701736521 )
      v8 = (const void *)(v6 + 208);
    else
      v8 = **(const void ***)(v6 + 16);
    memmove((void *)(a3 + 92), v8, v3);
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
