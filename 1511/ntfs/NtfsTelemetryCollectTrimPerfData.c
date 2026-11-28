/*
 * XREFs of NtfsTelemetryCollectTrimPerfData @ 0x1C001A448
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00182F0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0023E20 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 * Callees:
 *     FsLibFindBucket @ 0x1C001A4CC (FsLibFindBucket.c)
 */

void __fastcall NtfsTelemetryCollectTrimPerfData(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  _QWORD *Bucket; // rax
  __int64 v7; // r9
  __int64 v8; // r8

  if ( a5 && a4 && a2 < 2 )
  {
    Bucket = (_QWORD *)FsLibFindBucket(
                         (unsigned int)&unk_1C0073688,
                         a2,
                         a3,
                         a5,
                         *(_QWORD *)(a1 + 8440),
                         32,
                         NtfsNumberProcessors,
                         (__int64)&a5);
    ++*Bucket;
    Bucket[1] += v7;
    Bucket[2] += v8;
    Bucket[3] += a4;
    if ( (_DWORD)a5 != HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors )
      ++TelemetryGlobalPerfContext;
  }
}
