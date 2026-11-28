/*
 * XREFs of TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C011F098
 * Callers:
 *     TcpSelectWildcardPort @ 0x1C0120EA0 (TcpSelectWildcardPort.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0025134 (RtlAcquireScalableReadLockAtDpcLevel.c)
 */

PKSPIN_LOCK *__fastcall TcpGetAndReadLockPartitionAtDpcLevel(__int16 a1, unsigned int a2)
{
  unsigned int i; // esi
  __int16 v4; // bx
  PKSPIN_LOCK *v5; // rdi

  for ( i = a2; ; _InterlockedDecrement((volatile signed __int32 *)&(*v5)[8 * (i & (_DWORD)(*v5)[1]) + 8]) )
  {
    v4 = PartitionMask;
    v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(a1 & PartitionMask));
    RtlAcquireScalableReadLockAtDpcLevel(*v5, a2);
    if ( v4 == PartitionMask )
      break;
    a2 = i;
  }
  return v5;
}
