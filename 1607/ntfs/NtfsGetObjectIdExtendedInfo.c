/*
 * XREFs of NtfsGetObjectIdExtendedInfo @ 0x1C00F7948
 * Callers:
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C00F78B4 (NtfsQueryFsVolumeObjectIdInfo.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F9288 (NtfsGetObjectIdInternal.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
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
  int v16; // [rsp+88h] [rbp-30h]
  __int64 v17; // [rsp+90h] [rbp-28h]

  v7 = 0;
  v12 = a3;
  v11 = 16;
  v13 = 0LL;
  Bcb = 0LL;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), *(_QWORD *)(a2 + 160), 0);
  if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (int)&v11, (__int64)v14, 0LL) )
  {
    *(_DWORD *)(a2 + 4652) |= 1u;
    v7 = -1073741772;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v8 = 3474824LL;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, v8);
    goto LABEL_9;
  }
  if ( v16 != 56 )
  {
    *(_DWORD *)(a2 + 4652) |= 1u;
    v7 = -1073741772;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v8 = 3474836LL;
    goto LABEL_7;
  }
  v9 = v17;
  *a4 = *(_OWORD *)(v17 + 8);
  a4[1] = *(_OWORD *)(v9 + 24);
  a4[2] = *(_OWORD *)(v9 + 40);
LABEL_9:
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL));
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
