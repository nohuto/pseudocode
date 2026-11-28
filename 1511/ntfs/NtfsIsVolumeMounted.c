/*
 * XREFs of NtfsIsVolumeMounted @ 0x1C0146E58
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPingVolume @ 0x1C00A57E8 (NtfsPingVolume.c)
 */

__int64 __fastcall NtfsIsVolumeMounted(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdi
  unsigned __int32 v7; // edi
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v11[5]; // [rsp+50h] [rbp-28h] BYREF
  char v12; // [rsp+88h] [rbp+10h] BYREF
  NTSTATUS v13; // [rsp+90h] [rbp+18h]
  __int64 v14; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  v13 = 0;
  v12 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v14,
                       v11,
                       (__int64)&v10,
                       (__int64)&v9,
                       1) == 1 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1188401);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1188402);
  }
  else
  {
    v6 = v14;
    if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
    {
      NtfsPingVolume(a1, v14, &v12);
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1188419);
      v13 = -1073741202;
      v6 = v14;
    }
    if ( v12 )
      ExReleaseResourceLite((PERESOURCE)(v6 + 2176));
    if ( (_BYTE)NtfsStatusDebugFlags && v13 )
      NtfsStatusTraceAndDebugInternal(a1, v13, 1188442);
    v7 = v13;
    LOBYTE(v4) = v13 >= 0;
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v13, v5, v4);
  }
  return v7;
}
