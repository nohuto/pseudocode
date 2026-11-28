/*
 * XREFs of NtfsMarkVolumeDirty @ 0x1C0199190
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C0201E4C (NtfsSetVcbDirtyFlag.c)
 */

__int64 __fastcall NtfsMarkVolumeDirty(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  struct _ERESOURCE *v5; // rdi
  int Flink_high; // eax
  unsigned int v7; // edi
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v10[4]; // [rsp+48h] [rbp-20h] BYREF
  signed __int32 v11; // [rsp+78h] [rbp+10h]
  struct _ERESOURCE *v12; // [rsp+80h] [rbp+18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v11 = 0;
  NtfsDecodeFileObject(a1, *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL), (__int64)&v12, v10, (__int64)&v9, (__int64)&v13, 1);
  if ( v13 && (*(_WORD *)(v13 + 104) & 0x200) != 0 )
  {
    v5 = v12;
    NtfsAcquireSharedVcb(a1, v12, 1);
    Flink_high = HIDWORD(v5->SystemResourcesList.Flink);
    if ( (Flink_high & 1) != 0 )
    {
      if ( (Flink_high & 0x2000000) == 0 )
      {
        NtfsSetVcbDirtyFlag(a1, (_DWORD)v5, 1189126, 0, 0, 0);
LABEL_13:
        ExReleaseResourceLite(v5 + 21);
        if ( NtfsStatusDebugFlags && v11 )
          NtfsStatusTraceAndDebugInternal(a1, v11, 1189138LL);
        v7 = v11;
        LOBYTE(v4) = v11 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, v11, 1u, v4);
        return v7;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 1189120LL);
      v11 = -1073741662;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1189116LL);
      v11 = -1073741202;
    }
    v5 = v12;
    goto LABEL_13;
  }
  v7 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1189102LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1189103LL);
  return v7;
}
