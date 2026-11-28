/*
 * XREFs of IppCreateAndInsertMfeUnderLock @ 0x1C0173D8C
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C0173954 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C0173FA4 (IppCreateMfeForPacket.c)
 * Callees:
 *     IppCreateMfe @ 0x1C0173E68 (IppCreateMfe.c)
 *     IppInsertMfeUnderLock @ 0x1C01747C4 (IppInsertMfeUnderLock.c)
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
