/*
 * XREFs of EfspAquirePFileStream @ 0x1C0213770
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C00521C8 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C020FB80 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0210290 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1C0213A10 (EfspGetEfsStreamForWrite.c)
 *     EfspGetHeaderType @ 0x1C0213B90 (EfspGetHeaderType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfspAquirePFileStream(unsigned int *a1, _QWORD *a2)
{
  unsigned int v2; // r8d

  v2 = *a1;
  if ( *a1 >= 0x5A )
    *a2 = a1 + 8;
  return v2 < 0x5A ? 0xC000090B : 0;
}
