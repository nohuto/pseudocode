/*
 * XREFs of TcpFindAndReferenceLocalDestinationAddress @ 0x1C00B7B4C
 * Callers:
 *     TcpProcessConnectCompleteLoopback @ 0x1C00B6E20 (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0091350 (InetFindAndReferenceLocalAddressAf.c)
 */

__int64 __fastcall TcpFindAndReferenceLocalDestinationAddress(_WORD *SpinLock)
{
  KSPIN_LOCK v2; // rcx
  int v3; // r8d
  unsigned int v4; // ebx
  const IN6_ADDR *v5; // rcx
  BOOLEAN v6; // al

  v2 = *((_QWORD *)SpinLock + 3);
  v3 = *(_DWORD *)(v2 + 8);
  v4 = v3 & 0xF0000000;
  if ( (v3 & 0xF0000000) != 0xE0000000 )
  {
    v5 = *(const IN6_ADDR **)(v2 + 16);
    if ( SpinLock[297] == 23 )
    {
      v6 = IN6_IS_ADDR_LOOPBACK(v5);
    }
    else
    {
      if ( v5->u.Byte[0] == 127 )
        goto LABEL_6;
      v6 = 0;
    }
    if ( !v6 )
      v4 ^= (v4 ^ v3) & 0xFFFFFFF;
  }
LABEL_6:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  return InetFindAndReferenceLocalAddressAf(
           *((_QWORD *)SpinLock + 2),
           **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
           0,
           *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
           v4);
}
