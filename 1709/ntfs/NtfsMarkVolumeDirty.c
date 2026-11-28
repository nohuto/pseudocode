/*
 * XREFs of NtfsMarkVolumeDirty @ 0x1C01CA07C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C021C2A0 (NtfsSetVcbDirtyFlag.c)
 */

__int64 __fastcall NtfsMarkVolumeDirty(__int64 a1, _IRP *a2)
{
  __int64 v4; // r9
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v11[4]; // [rsp+48h] [rbp-20h] BYREF
  int v12; // [rsp+78h] [rbp+10h]
  __int64 v13; // [rsp+80h] [rbp+18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v12 = 0;
  NtfsDecodeFileObject(
    a1,
    *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
    (__int64)&v13,
    v11,
    (__int64)&v10,
    (__int64)&v14,
    1);
  if ( v14 && (*(_WORD *)(v14 + 104) & 0x200) != 0 )
  {
    v5 = v13;
    NtfsAcquireSharedVcb(a1, v13, 1);
    v6 = *(_DWORD *)(v5 + 4);
    if ( (v6 & 1) != 0 )
    {
      if ( (v6 & 0x2000000) == 0 )
      {
        NtfsSetVcbDirtyFlag(a1, v5, 1189186, 0, 0, 0);
LABEL_13:
        ExReleaseResourceLite((PERESOURCE)(v5 + 2232));
        if ( (_BYTE)NtfsStatusDebugFlags && v12 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 1189198LL);
        v8 = v12;
        LOBYTE(v7) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v12, v7, v12 >= 0);
        return v8;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1189180LL);
      v12 = -1073741662;
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1189176LL);
      v12 = -1073741202;
    }
    v5 = v13;
    goto LABEL_13;
  }
  v8 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1189162LL);
  LOBYTE(v4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1189163LL);
  return v8;
}
