/*
 * XREFs of EfspAquirePFileStream @ 0x1C0207EDC
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C0051984 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C0204BE0 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0205170 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1C0208164 (EfspGetEfsStreamForWrite.c)
 *     EfspGetHeaderType @ 0x1C02082C0 (EfspGetHeaderType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfspAquirePFileStream(_DWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 < 0x5Au )
    return 3221227787LL;
  *a2 = a1 + 8;
  return result;
}
