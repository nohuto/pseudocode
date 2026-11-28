/*
 * XREFs of WriteFileToZip @ 0x1801B175C
 * Callers:
 *     WriteDirectoryToZip @ 0x180151688 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18015175C (WriteFileByPathToZip.c)
 * Callees:
 *     LogErrorFxn @ 0x1801B17BC (LogErrorFxn.c)
 *     ZipWriterWriteFile @ 0x1801B1AA4 (ZipWriterWriteFile.c)
 */

__int64 __fastcall WriteFileToZip(__int64 a1, _QWORD *a2, __int64 a3, int a4, __int16 a5, __int16 a6)
{
  int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // r10d

  if ( !a1 || !a2 || !*a2 || !a2[1] || !a3 )
  {
    v7 = 2147942487LL;
    goto LABEL_10;
  }
  v6 = ZipWriterWriteFile(a1, (_DWORD)a2, a3, a4, a5, a6);
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
LABEL_10:
    LogErrorFxn(a1, v7);
    return v8;
  }
  return 0;
}
