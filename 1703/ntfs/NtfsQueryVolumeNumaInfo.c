/*
 * XREFs of NtfsQueryVolumeNumaInfo @ 0x1C01BA440
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C00A8B8C (NtfsDeviceIoControl.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C01E2BE0 (NtfsTelemetryQueryVolumeNumaInfo.c)
 */

__int64 __fastcall NtfsQueryVolumeNumaInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // ebx
  __int64 v8; // rbx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // r8
  int v12; // ecx
  char v13; // [rsp+50h] [rbp-68h]
  int v14; // [rsp+54h] [rbp-64h]
  __int64 v15; // [rsp+58h] [rbp-60h] BYREF
  ULONG_PTR v16; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v17[8]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v18[8]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v19; // [rsp+78h] [rbp-40h] BYREF
  _DWORD v20[2]; // [rsp+80h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+88h] [rbp-30h]
  _DWORD v22[4]; // [rsp+90h] [rbp-28h] BYREF

  v13 = 0;
  NtfsTelemetryQueryVolumeNumaInfo();
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v15, &v19, (__int64)v18, (__int64)v17, 1) == 1 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1228475LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1228476LL);
    return v6;
  }
  if ( *(_DWORD *)(v4 + 8) < 4u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1228491LL);
    v14 = -1073741789;
    goto LABEL_38;
  }
  v8 = v15;
  v9 = *(_DWORD *)(v15 + 4);
  if ( (v9 & 0x8000021) == 1 )
    goto LABEL_22;
  if ( (v9 & 0x20) == 0 )
  {
    if ( (v9 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1228514LL;
LABEL_20:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v11);
        goto LABEL_21;
      }
      goto LABEL_21;
    }
LABEL_22:
    NtfsAcquireSharedVcb(a1, v15, 1);
    v13 = 1;
    v12 = *(_DWORD *)(v8 + 4);
    if ( (v12 & 0x8000021) == 1 )
      goto LABEL_29;
    if ( (v12 & 0x20) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_16;
      v10 = 1228537LL;
      goto LABEL_15;
    }
    if ( (v12 & 0x8000001) == 1 )
    {
LABEL_29:
      v22[1] = 0;
      v22[0] = 59;
      v14 = NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v15 + 216), 0x2D1400u, 0, v22, 0xCu, v20, 0xCu, &v16);
      if ( v14 >= 0 )
      {
        if ( v16 == 12 && v20[1] == 12 && v20[0] == 12 && v21 <= KeQueryHighestNodeNumber() )
        {
          **(_DWORD **)(a2 + 24) = v21;
          *(_QWORD *)(a2 + 56) = 4LL;
          v14 = 0;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000090B, 1228586LL);
          v14 = -1073739509;
        }
      }
      goto LABEL_38;
    }
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1228544LL;
      goto LABEL_20;
    }
LABEL_21:
    v14 = -1073741202;
    goto LABEL_38;
  }
  if ( NtfsStatusDebugFlags )
  {
    v10 = 1228507LL;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v10);
  }
LABEL_16:
  v14 = -1073741431;
LABEL_38:
  if ( v13 )
    ExReleaseResourceLite((PERESOURCE)(v15 + 2232));
  if ( NtfsStatusDebugFlags && v14 )
    NtfsStatusTraceAndDebugInternal(a1, v14, 1228613LL);
  v6 = v14;
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v14, v5, v14 >= 0);
  return v6;
}
