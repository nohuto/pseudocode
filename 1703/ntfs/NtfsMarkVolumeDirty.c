/*
 * XREFs of NtfsMarkVolumeDirty @ 0x1C01B7E1C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C020D520 (NtfsSetVcbDirtyFlag.c)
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
  signed __int32 v12; // [rsp+78h] [rbp+10h]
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
        NtfsSetVcbDirtyFlag(a1, v5, 1189080, 0, 0, 0);
LABEL_13:
        ExReleaseResourceLite((PERESOURCE)(v5 + 2232));
        if ( NtfsStatusDebugFlags && v12 )
          NtfsStatusTraceAndDebugInternal(a1, v12, 1189092LL);
        v8 = v12;
        LOBYTE(v7) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v12, v7, v12 >= 0);
        return v8;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 1189074LL);
      v12 = -1073741662;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1189070LL);
      v12 = -1073741202;
    }
    v5 = v13;
    goto LABEL_13;
  }
  v8 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1189056LL);
  LOBYTE(v4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1189057LL);
  return v8;
}
