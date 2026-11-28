/*
 * XREFs of NtfsUnlockVolume @ 0x1C01C289C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockVolumeInternal @ 0x1C003E92C (NtfsUnlockVolumeInternal.c)
 */

__int64 __fastcall NtfsUnlockVolume(void *a1, _IRP *a2)
{
  _FILE_OBJECT *v4; // r14
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ebx
  int v8; // edi
  __int64 v9; // r9
  bool v10; // sf
  _QWORD v12[7]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+88h] [rbp+10h] BYREF
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF
  __int64 v15; // [rsp+98h] [rbp+20h] BYREF

  v4 = *(_FILE_OBJECT **)(*((_QWORD *)a2 + 23) + 48LL);
  NtfsDecodeFileObject((int)a1, (__int64)v4, (__int64)&v14, v12, (__int64)&v15, (__int64)&v13, 1);
  v7 = 0;
  if ( v13 && (*(_WORD *)(v13 + 104) & 0x200) != 0 )
  {
    v8 = NtfsUnlockVolumeInternal(a1, v14, v5);
    if ( v8 >= 0 )
      FsRtlNotifyVolumeEvent(v4, 5u);
    if ( NtfsStatusDebugFlags )
    {
      v10 = v8 < 0;
      if ( !v8 )
      {
LABEL_9:
        LOBYTE(v7) = !v10;
        LOBYTE(v9) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v8, v9, v7);
        return (unsigned int)v8;
      }
      NtfsStatusTraceAndDebugInternal((__int64)a1, v8, 1188345LL);
    }
    v10 = v8 < 0;
    goto LABEL_9;
  }
  v8 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 1188329LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1188330LL);
  return (unsigned int)v8;
}
