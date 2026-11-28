/*
 * XREFs of TcpFindAndReferenceLocalDestinationAddress @ 0x1C00B5AB0
 * Callers:
 *     TcpProcessConnectCompleteLoopback @ 0x1C00B5668 (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0078B04 (InetFindAndReferenceLocalAddressAf.c)
 */

__int64 __fastcall TcpFindAndReferenceLocalDestinationAddress(_WORD *SpinLock)
{
  KSPIN_LOCK v2; // rcx
  int v3; // r8d
  unsigned int v4; // ebx
  const IN6_ADDR *v5; // rcx
  char v6; // al

  v2 = *((_QWORD *)SpinLock + 3);
  v3 = *(_DWORD *)(v2 + 8);
  v4 = v3 & 0xF0000000;
  if ( (v3 & 0xF0000000) != 0xE0000000 )
  {
    v5 = *(const IN6_ADDR **)(v2 + 16);
    if ( SpinLock[309] == 23 )
      v6 = IN6_IS_ADDR_LOOPBACK(v5);
    else
      v6 = v5->u.Byte[0] == 127;
    if ( !v6 )
      v4 ^= (v4 ^ v3) & 0xFFFFFFF;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  return InetFindAndReferenceLocalAddressAf(
           *((_QWORD *)SpinLock + 2),
           **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
           0,
           *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
           v4);
}
