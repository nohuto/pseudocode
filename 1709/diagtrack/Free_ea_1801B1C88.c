/*
 * XREFs of Free @ 0x1801B1C88
 * Callers:
 *     CreateZipFromDirectory @ 0x1801511C4 (CreateZipFromDirectory.c)
 *     CreateZipWriter @ 0x1801B1668 (CreateZipWriter.c)
 *     ZipWriterCleanup @ 0x1801B180C (ZipWriterCleanup.c)
 *     ZipWriterWriteEocd @ 0x1801B1974 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1801B1AA4 (ZipWriterWriteFile.c)
 *     ZipFileWriterWriteCde @ 0x1801B1DFC (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1801B2030 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1801B2350 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1801B25A4 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1801B26F4 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1801B2918 (ZippFileWriterWriteRawData.c)
 * Callees:
 *     free @ 0x1800069C8 (free.c)
 */

void __fastcall Free(__int64 a1, void *a2)
{
  void (__fastcall *v2)(_QWORD); // rax

  if ( a2 )
  {
    if ( a1 && (v2 = *(void (__fastcall **)(_QWORD))(a1 + 8)) != 0LL )
      v2(*(_QWORD *)(a1 + 16));
    else
      free(a2);
  }
}
