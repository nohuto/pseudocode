/*
 * XREFs of NtfsGetObjectIdInternal @ 0x1C00EC8A0
 * Callers:
 *     NtfsGetObjectId @ 0x1C00EC0CC (NtfsGetObjectId.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00EC1B8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00EC4F0 (NtfsCreateOrGetObjectId.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C01112F4 (NtfsInitializeObjectIdIndex.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01AE03C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C01EC58C (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00EC9F4 (NtfsGetObjectIdExtendedInfo.c)
 */

__int64 __fastcall NtfsGetObjectIdInternal(__int64 a1, __int64 a2, char a3, _OWORD *a4)
{
  unsigned __int32 ObjectIdExtendedInfo; // ebx
  __int64 v9; // rax
  int v10; // r8d
  __int64 v11; // rcx
  char v13; // [rsp+50h] [rbp-88h]
  _QWORD v14[12]; // [rsp+60h] [rbp-78h] BYREF

  ObjectIdExtendedInfo = 0;
  v13 = 0;
  if ( a4 )
  {
    NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
    v9 = a2 + 56;
    if ( *(_QWORD *)v9 != v9 && (*(_DWORD *)(*(_QWORD *)v9 + 344LL) & 0x10000) != 0 )
    {
      ObjectIdExtendedInfo = -1073741202;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_13;
      v10 = 3474668;
    }
    else
    {
      memset(v14, 0, 0x58uLL);
      v13 = 1;
      if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
      {
        *a4 = *(_OWORD *)(v14[0] + *(unsigned __int16 *)(v14[0] + 20LL));
        if ( a3 )
          ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1);
        goto LABEL_13;
      }
      ObjectIdExtendedInfo = -1073741072;
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_13:
        NtfsReleaseFcb(a1, a2);
        if ( v13 )
          NtfsCleanupAttributeContext(v11, v14);
        return ObjectIdExtendedInfo;
      }
      v10 = 3474709;
    }
    NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v10);
    goto LABEL_13;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 3474649);
  return 3221225485LL;
}
