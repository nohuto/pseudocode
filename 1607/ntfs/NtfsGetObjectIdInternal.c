/*
 * XREFs of NtfsGetObjectIdInternal @ 0x1C00F9288
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C00F8EBC (NtfsCreateOrGetObjectId.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C010B6F8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectId @ 0x1C0115124 (NtfsGetObjectId.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C0139914 (NtfsInitializeObjectIdIndex.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01AA35C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0202D7C (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00F7948 (NtfsGetObjectIdExtendedInfo.c)
 */

__int64 __fastcall NtfsGetObjectIdInternal(__int64 a1, __int64 a2, char a3, _OWORD *a4)
{
  unsigned __int32 ObjectIdExtendedInfo; // ebx
  __int64 v9; // rax
  __int64 v10; // r8
  _OWORD *v11; // r8
  __int64 v12; // rcx
  size_t v14; // [rsp+40h] [rbp-98h]
  char v15; // [rsp+50h] [rbp-88h]
  __int64 v16[12]; // [rsp+60h] [rbp-78h] BYREF

  ObjectIdExtendedInfo = 0;
  v15 = 0;
  if ( a4 )
  {
    NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
    v9 = a2 + 56;
    if ( *(_QWORD *)v9 == v9 || (*(_DWORD *)(*(_QWORD *)v9 + 344LL) & 0x10000) == 0 )
    {
      memset(v16, 0, 0x58uLL);
      v15 = 1;
      LODWORD(v14) = 0;
      if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x40u, 0LL, 0LL, 0, 0LL, v14, (__int64)v16) )
      {
        if ( *(_DWORD *)(v16[0] + 16) == 16 )
        {
          v11 = (_OWORD *)(v16[0] + *(unsigned __int16 *)(v16[0] + 20));
          *a4 = *v11;
          if ( a3 )
            ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 88), (__int64)v11, a4 + 1);
          goto LABEL_15;
        }
        *(_DWORD *)(*(_QWORD *)(a2 + 88) + 4652LL) |= 1u;
        ObjectIdExtendedInfo = -1073741566;
        if ( NtfsStatusDebugFlags )
        {
          v10 = 3474697LL;
          goto LABEL_14;
        }
      }
      else
      {
        ObjectIdExtendedInfo = -1073741072;
        if ( NtfsStatusDebugFlags )
        {
          v10 = 3474721LL;
          goto LABEL_14;
        }
      }
    }
    else
    {
      ObjectIdExtendedInfo = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 3474668LL;
LABEL_14:
        NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v10);
      }
    }
LABEL_15:
    NtfsReleaseFcb(a1, a2);
    if ( v15 )
      NtfsCleanupAttributeContext(v12, v16);
    return ObjectIdExtendedInfo;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 3474649LL);
  return 3221225485LL;
}
