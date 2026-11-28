/*
 * XREFs of GetFileReadRoutines @ 0x1801512EC
 * Callers:
 *     WriteDirectoryToZip @ 0x180151688 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18015175C (WriteFileByPathToZip.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     LogErrorFxn @ 0x1801B17BC (LogErrorFxn.c)
 */

__int64 __fastcall GetFileReadRoutines(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    memset(a2, 0, 0x20uLL);
    a2[3] = a1;
    *a2 = &FileReadRoutine;
    a2[1] = FileSeekRoutine;
    a2[2] = FileSizeRoutine;
  }
  else
  {
    v2 = -2147024809;
    LogErrorFxn(a1, 2147942487LL);
  }
  return v2;
}
