/*
 * XREFs of TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C0124B78
 * Callers:
 *     TcpSelectWildcardPort @ 0x1C0126A44 (TcpSelectWildcardPort.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C001F350 (RtlAcquireScalableReadLockAtDpcLevel.c)
 */

PKSPIN_LOCK *__fastcall TcpGetAndReadLockPartitionAtDpcLevel(__int16 a1, unsigned int a2)
{
  unsigned int i; // esi
  __int16 v4; // bx
  PKSPIN_LOCK *v5; // rdi

  for ( i = a2; ; a2 = i )
  {
    v4 = PartitionMask;
    v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(a1 & PartitionMask));
    RtlAcquireScalableReadLockAtDpcLevel(*v5, a2);
    if ( v4 == PartitionMask )
      break;
    _InterlockedDecrement((volatile signed __int32 *)&(*v5)[8 * (i & (_DWORD)(*v5)[1]) + 8]);
  }
  return v5;
}
