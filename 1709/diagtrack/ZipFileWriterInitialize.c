/*
 * XREFs of ZipFileWriterInitialize @ 0x1801B1DB0
 * Callers:
 *     ZipWriterWriteFile @ 0x1801B1AA4 (ZipWriterWriteFile.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     LogErrorFxn @ 0x1801B17BC (LogErrorFxn.c)
 */

__int64 __fastcall ZipFileWriterInitialize(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a1 )
  {
    memset(a1, 0, 0x48uLL);
    a1[1] = a2;
  }
  else
  {
    v2 = -2147024809;
    LogErrorFxn(0LL, -2147024809);
  }
  return v2;
}
