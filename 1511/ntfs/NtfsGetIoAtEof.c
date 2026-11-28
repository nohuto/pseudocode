/*
 * XREFs of NtfsGetIoAtEof @ 0x1C0001D48
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsCopyWriteA @ 0x1C0096970 (NtfsCopyWriteA.c)
 *     NtfsMdlReadA @ 0x1C00A6400 (NtfsMdlReadA.c)
 *     NtfsCopyReadA @ 0x1C00CBD10 (NtfsCopyReadA.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0105740 (NtfsPrepareMdlWriteA.c)
 *     NtfsCompleteMdl @ 0x1C0188468 (NtfsCompleteMdl.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsGetIoAtEof(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6)
{
  __int64 v8; // rcx
  __int64 v9; // r11
  unsigned int v10; // edx
  _QWORD *v11; // rax
  unsigned int IoAtEof; // eax
  unsigned int v13; // ebx

  v8 = *(_QWORD *)(a1 + 104);
  v9 = a4;
  v10 = 0;
  v11 = (_QWORD *)(v8 + 40);
  do
  {
    if ( *v11 == *(_QWORD *)(a2 + 168) )
      goto LABEL_12;
    ++v10;
    ++v11;
  }
  while ( v10 < 2 );
  if ( *(_QWORD *)(v8 + 56) == a2 )
  {
LABEL_12:
    *a6 = 1;
    return 0LL;
  }
  LOBYTE(a4) = a5;
  IoAtEof = FsRtlGetIoAtEof(a2 + 104, a3, v9, a4, a6);
  v13 = IoAtEof;
  if ( !IoAtEof )
  {
    if ( *a6 )
      *(_QWORD *)(a1 + 56) = a2;
    return 0LL;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 3868212LL);
  return v13;
}
