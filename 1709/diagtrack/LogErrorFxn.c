/*
 * XREFs of LogErrorFxn @ 0x1801B17BC
 * Callers:
 *     CreateFileForWrite @ 0x1801510DC (CreateFileForWrite.c)
 *     CreateZipFromDirectory @ 0x1801511C4 (CreateZipFromDirectory.c)
 *     GetFileReadRoutines @ 0x1801512EC (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x18015135C (GetFileTimeStamp.c)
 *     GetZipRelativeFileName @ 0x18015140C (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x180151620 (OpenFileForRead.c)
 *     WriteDirectoryToZip @ 0x180151688 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18015175C (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x18015188C (WriteFilesByPathToZip.c)
 *     ConvertFileTimeToDosTime @ 0x180151DF4 (ConvertFileTimeToDosTime.c)
 *     ConvertFileTimeToSystemTime @ 0x180151E8C (ConvertFileTimeToSystemTime.c)
 *     ConvertSystemTimeToDosTime @ 0x180151EE8 (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x180151F7C (StringDuplicate.c)
 *     StringEndsWith @ 0x180152040 (StringEndsWith.c)
 *     StringEquals @ 0x1801520BC (StringEquals.c)
 *     StringFindChar @ 0x1801520F0 (StringFindChar.c)
 *     StringLength @ 0x1801521A0 (StringLength.c)
 *     StringReplaceChars @ 0x1801521F4 (StringReplaceChars.c)
 *     StringUnicodeToAnsi @ 0x18015225C (StringUnicodeToAnsi.c)
 *     FileReadRoutine @ 0x180152370 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x1801523F0 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x180152490 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x180152500 (FileWriteRoutine.c)
 *     CreateZipWriter @ 0x1801B1668 (CreateZipWriter.c)
 *     FinishZip @ 0x1801B1710 (FinishZip.c)
 *     WriteFileToZip @ 0x1801B175C (WriteFileToZip.c)
 *     ZipWriterInitialize @ 0x1801B1860 (ZipWriterInitialize.c)
 *     ZipWriterWriteCd @ 0x1801B18CC (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x1801B1974 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1801B1AA4 (ZipWriterWriteFile.c)
 *     Alloc @ 0x1801B1BF0 (Alloc.c)
 *     Read @ 0x1801B1CBC (Read.c)
 *     Size @ 0x1801B1D00 (Size.c)
 *     Write @ 0x1801B1D64 (Write.c)
 *     ZipFileWriterInitialize @ 0x1801B1DB0 (ZipFileWriterInitialize.c)
 *     ZipFileWriterWriteCde @ 0x1801B1DFC (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1801B2030 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterVerifyFileName @ 0x1801B22D4 (ZippFileWriterVerifyFileName.c)
 *     ZippFileWriterWriteCompressedData @ 0x1801B2350 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1801B25A4 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1801B26F4 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1801B2918 (ZippFileWriterWriteRawData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LogErrorFxn(__int64 a1, int a2)
{
  signed __int32 v3; // edx
  int v4; // ett
  char *v5; // rcx
  __int64 result; // rax

  do
  {
    v3 = (dword_180271180 + 1) % 32;
    v4 = dword_180271180;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_180271180, v3, dword_180271180) );
  v5 = (char *)&g_ZipErr + 264 * v3;
  result = 0LL;
  *((_DWORD *)v5 + 64) = a2;
  *v5 = 0;
  v5[128] = 0;
  *((_DWORD *)v5 + 65) = 0;
  return result;
}
