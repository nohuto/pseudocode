/*
 * XREFs of EfspAquirePFileStream @ 0x1C0222D14
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C00557B8 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C021E290 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C021EC30 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1C02230F8 (EfspGetEfsStreamForWrite.c)
 *     EfspGetHeaderType @ 0x1C0223274 (EfspGetHeaderType.c)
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
