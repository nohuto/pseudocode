/*
 * XREFs of Alloc @ 0x1801B1BF0
 * Callers:
 *     CreateZipWriter @ 0x1801B1668 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x1801B1974 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1801B1AA4 (ZipWriterWriteFile.c)
 *     ZipFileWriterWriteCde @ 0x1801B1DFC (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1801B2030 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1801B2350 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1801B25A4 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1801B26F4 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1801B2918 (ZippFileWriterWriteRawData.c)
 * Callees:
 *     _o_malloc_0 @ 0x1800069CE (_o_malloc_0.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     LogErrorFxn @ 0x1801B17BC (LogErrorFxn.c)
 */

__int64 __fastcall Alloc(__int64 a1, size_t a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  void *v6; // rax
  void *v7; // rsi
  int v8; // edx

  v3 = 0;
  if ( a3 )
    *a3 = 0LL;
  if ( !a2 || !a3 )
  {
    v8 = -2147024809;
    v3 = -2147024809;
    goto LABEL_13;
  }
  if ( a1 && *(_QWORD *)a1 )
    v6 = (void *)(*(__int64 (__fastcall **)(_QWORD))a1)(*(_QWORD *)(a1 + 16));
  else
    v6 = o_malloc_0(a2);
  v7 = v6;
  if ( !v6 )
  {
    v3 = -2147024882;
    v8 = -2147024882;
LABEL_13:
    LogErrorFxn(a1, v8);
    return v3;
  }
  memset(v6, 0, a2);
  *a3 = v7;
  return v3;
}
