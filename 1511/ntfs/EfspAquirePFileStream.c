/*
 * XREFs of EfspAquirePFileStream @ 0x1C01F0A14
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C004E088 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C01ED960 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C01EDE70 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1C01F0C8C (EfspGetEfsStreamForWrite.c)
 *     EfspGetHeaderType @ 0x1C01F0DE4 (EfspGetHeaderType.c)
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
