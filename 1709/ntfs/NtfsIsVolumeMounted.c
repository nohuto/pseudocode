/*
 * XREFs of NtfsIsVolumeMounted @ 0x1C0152948
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPingVolume @ 0x1C00B0D88 (NtfsPingVolume.c)
 */

__int64 __fastcall NtfsIsVolumeMounted(__int64 a1, _IRP *a2)
{
  __int64 v4; // r9
  __int64 v5; // rbx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v10[5]; // [rsp+50h] [rbp-28h] BYREF
  char v11; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+90h] [rbp+18h]
  __int64 v13; // [rsp+98h] [rbp+20h] BYREF

  v12 = 0;
  v11 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
                       (__int64)&v13,
                       v10,
                       (__int64)&v9,
                       (__int64)&v8,
                       1) == 1 )
  {
    v6 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1189059LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1189060LL);
  }
  else
  {
    v5 = v13;
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      NtfsPingVolume(a1, v13, &v11);
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1189077LL);
      v12 = -1073741202;
      v5 = v13;
    }
    if ( v11 )
      ExReleaseResourceLite((PERESOURCE)(v5 + 2232));
    if ( (_BYTE)NtfsStatusDebugFlags && v12 )
      NtfsStatusTraceAndDebugInternal(a1, v12, 1189100LL);
    v6 = v12;
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v12, v4, (v12 & 0x80000000) == 0);
  }
  return v6;
}
