/*
 * XREFs of NtfsGetObjectIdExtendedInfo @ 0x1C00E8954
 * Callers:
 *     NtfsGetObjectIdInternal @ 0x1C00AAC80 (NtfsGetObjectIdInternal.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C00E9ECC (NtfsQueryFsVolumeObjectIdInfo.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsGetObjectIdExtendedInfo(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rax
  int v11; // [rsp+38h] [rbp-80h] BYREF
  __int64 v12; // [rsp+40h] [rbp-78h]
  __int64 v13; // [rsp+48h] [rbp-70h]
  __int64 v14[3]; // [rsp+58h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-48h]
  _BYTE v16[24]; // [rsp+78h] [rbp-40h] BYREF
  __int64 v17; // [rsp+90h] [rbp-28h]

  v7 = 0;
  v12 = a3;
  v11 = 16;
  v13 = 0LL;
  Bcb = 0LL;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), *(_QWORD *)(a2 + 160), 0);
  if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)&v11, (__int64)v16, (__int64)v14, 0LL) )
  {
    *(_DWORD *)(a2 + 4700) |= 1u;
    v7 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 3474812LL);
  }
  else
  {
    v9 = v17;
    *a4 = *(_OWORD *)(v17 + 8);
    a4[1] = *(_OWORD *)(v9 + 24);
    a4[2] = *(_OWORD *)(v9 + 40);
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), v8);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
