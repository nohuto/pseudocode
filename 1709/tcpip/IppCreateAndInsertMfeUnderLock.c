/*
 * XREFs of IppCreateAndInsertMfeUnderLock @ 0x1C017F244
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C017EE04 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C017F464 (IppCreateMfeForPacket.c)
 * Callees:
 *     IppCreateMfe @ 0x1C017F320 (IppCreateMfe.c)
 *     IppInsertMfeUnderLock @ 0x1C017FC84 (IppInsertMfeUnderLock.c)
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
