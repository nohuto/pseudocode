/*
 * XREFs of IppUpdatePathMtu @ 0x1C016BDE8
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0086870 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C00868D0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     IppFlushPaths @ 0x1C016A024 (IppFlushPaths.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01924B4 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C019AE4C (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IppDeferUpdatePathOffloadState @ 0x1C0003924 (IppDeferUpdatePathOffloadState.c)
 */

void __fastcall IppUpdatePathMtu(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdx
  unsigned int v4; // eax
  unsigned __int64 v5; // r8

  v3 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v4 = *(_DWORD *)(a1 + 148);
  v5 = (v3 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v3) >> 1)) >> 8;
  if ( v4 <= a2 )
  {
    if ( v4 )
      *(_BYTE *)(a1 + 40) &= ~8u;
  }
  else
  {
    *(_BYTE *)(a1 + 40) |= 8u;
  }
  *(_DWORD *)(a1 + 148) = a2;
  *(_DWORD *)(a1 + 152) = v5;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
  IppDeferUpdatePathOffloadState((struct _IO_WORKITEM *)a1);
}
