/*
 * XREFs of IppCreateAndInsertMfeUnderLock @ 0x1C016E404
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C016DFE4 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C016E60C (IppCreateMfeForPacket.c)
 * Callees:
 *     IppCreateMfe @ 0x1C016E4D4 (IppCreateMfe.c)
 *     IppInsertMfeUnderLock @ 0x1C016EDF0 (IppInsertMfeUnderLock.c)
 */

__int64 IppCreateAndInsertMfeUnderLock()
{
  __int64 Mfe; // rax
  __int64 v1; // rbx

  Mfe = IppCreateMfe();
  v1 = Mfe;
  if ( Mfe )
  {
    IppInsertMfeUnderLock(Mfe);
    _InterlockedIncrement((volatile signed __int32 *)(v1 + 16));
  }
  return v1;
}
