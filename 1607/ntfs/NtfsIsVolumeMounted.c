/*
 * XREFs of NtfsIsVolumeMounted @ 0x1C009C54C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPingVolume @ 0x1C00FAA00 (NtfsPingVolume.c)
 */

__int64 __fastcall NtfsIsVolumeMounted(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  struct _ERESOURCE *v5; // rdi
  unsigned int v6; // edi
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v10[5]; // [rsp+50h] [rbp-28h] BYREF
  char v11; // [rsp+88h] [rbp+10h] BYREF
  int v12; // [rsp+90h] [rbp+18h]
  __int64 v13; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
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
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1188999LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1189000LL);
  }
  else
  {
    v5 = (struct _ERESOURCE *)v13;
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      NtfsPingVolume(a1, v13, &v11);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1189017LL);
      v12 = -1073741202;
      v5 = (struct _ERESOURCE *)v13;
    }
    if ( v11 )
      ExReleaseResourceLite(v5 + 21);
    if ( NtfsStatusDebugFlags && v12 )
      NtfsStatusTraceAndDebugInternal(a1, v12, 1189040LL);
    v6 = v12;
    LOBYTE(v4) = v12 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v12, 1u, v4);
  }
  return v6;
}
