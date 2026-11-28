/*
 * XREFs of NtfsGetIoAtEof @ 0x1C000C8C8
 * Callers:
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003A11C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsMdlReadA @ 0x1C00AB290 (NtfsMdlReadA.c)
 *     NtfsCopyWriteA @ 0x1C00C4F90 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00C8570 (NtfsCopyReadA.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0116CD0 (NtfsPrepareMdlWriteA.c)
 *     NtfsCompleteMdl @ 0x1C017E190 (NtfsCompleteMdl.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsGetIoAtEof(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6)
{
  __int64 v8; // rcx
  unsigned int v9; // edx
  _QWORD *v10; // rax
  unsigned int IoAtEof; // eax
  unsigned int v12; // edi

  v8 = *(_QWORD *)(a1 + 104);
  v9 = 0;
  v10 = (_QWORD *)(v8 + 40);
  do
  {
    if ( *v10 == *(_QWORD *)(a2 + 168) )
      goto LABEL_12;
    ++v9;
    ++v10;
  }
  while ( v9 < 2 );
  if ( *(_QWORD *)(v8 + 56) == a2 )
  {
LABEL_12:
    *a6 = 1;
    return 0LL;
  }
  IoAtEof = FsRtlGetIoAtEof(a2 + 104, a2 + 144);
  v12 = IoAtEof;
  if ( !IoAtEof )
  {
    if ( *a6 )
      *(_QWORD *)(a1 + 56) = a2;
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 3868400LL);
  return v12;
}
