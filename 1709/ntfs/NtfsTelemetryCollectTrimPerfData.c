/*
 * XREFs of NtfsTelemetryCollectTrimPerfData @ 0x1C0024194
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0023940 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002A890 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 * Callees:
 *     FsLibFindBucket @ 0x1C0024228 (FsLibFindBucket.c)
 */

void __fastcall NtfsTelemetryCollectTrimPerfData(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  _QWORD *Bucket; // rax
  __int64 v7; // r9
  __int64 v8; // r8

  if ( a5 && a4 && a2 < 2 )
  {
    Bucket = (_QWORD *)FsLibFindBucket(
                         *(_QWORD *)(*(_QWORD *)(a1 + 8448) + 56LL),
                         a2,
                         a3,
                         a5,
                         *(_QWORD *)(*(_QWORD *)(a1 + 8448) + 32LL),
                         32,
                         NtfsNumberProcessors,
                         (__int64)&a5);
    ++*Bucket;
    Bucket[2] += v7;
    Bucket[1] += v8;
    Bucket[3] += a4;
    if ( (_DWORD)a5 != HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors )
      ++dword_1C0083A00;
  }
  else
  {
    ++*(_DWORD *)(a1 + 8548);
  }
}
