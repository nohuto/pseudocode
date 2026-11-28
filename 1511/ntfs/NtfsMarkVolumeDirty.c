/*
 * XREFs of NtfsMarkVolumeDirty @ 0x1C019E9F8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C01EBADC (NtfsSetVcbDirtyFlag.c)
 */

__int64 __fastcall NtfsMarkVolumeDirty(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // r9
  unsigned int v9; // edi
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v12[4]; // [rsp+48h] [rbp-20h] BYREF
  NTSTATUS v13; // [rsp+78h] [rbp+10h]
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v13 = 0;
  NtfsDecodeFileObject(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
    (__int64)&v14,
    v12,
    (__int64)&v11,
    (__int64)&v15,
    1);
  if ( v15 && (*(_WORD *)(v15 + 104) & 0x200) != 0 )
  {
    v6 = v14;
    NtfsAcquireSharedVcb(a1, v14, 1);
    v7 = *(_DWORD *)(v6 + 4);
    if ( (v7 & 1) != 0 )
    {
      if ( (v7 & 0x2000000) == 0 )
      {
        NtfsSetVcbDirtyFlag(a1, v6, 1188528, 0, 0, 0);
LABEL_13:
        ExReleaseResourceLite((PERESOURCE)(v6 + 2176));
        if ( (_BYTE)NtfsStatusDebugFlags && v13 )
          NtfsStatusTraceAndDebugInternal(a1, v13, 1188540);
        v9 = v13;
        LOBYTE(v4) = v13 >= 0;
        LOBYTE(v8) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v13, v8, v4);
        return v9;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 1188522);
      v13 = -1073741662;
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1188518);
      v13 = -1073741202;
    }
    v6 = v14;
    goto LABEL_13;
  }
  v9 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1188504);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1188505);
  return v9;
}
