/*
 * XREFs of NtfsGrowMftsAttributeListAllocation @ 0x1C003B4E4
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1C0006D50 (NtfsSnapshotScbInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 */

void __fastcall NtfsGrowMftsAttributeListAllocation(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  char v6; // dl
  __int64 v7; // r12
  __int64 Scb; // r14
  size_t v9; // [rsp+40h] [rbp-B8h]
  __int16 v10; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v11; // [rsp+60h] [rbp-98h]
  __int64 v12[12]; // [rsp+70h] [rbp-88h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL);
  NtfsAcquireSharedFcb((__int64)a1, v4, 0LL, 0);
  memset(v12, 0, 0x58uLL);
  LODWORD(v9) = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord((int)a1, v4, 0, 0LL, 0, 0LL, v9, (__int64)v12) )
  {
    v6 = *(_BYTE *)(v12[0] + 8);
    v5 = v6 ? *(_QWORD *)(v12[0] + 40) : *(unsigned int *)(v12[0] + 16);
    if ( v5 < 0x40000 )
    {
      if ( v6 )
      {
        v7 = (unsigned int)(0x40000 - *(_DWORD *)(v12[0] + 40));
        v10 = 0;
        v11 = 0LL;
        Scb = NtfsCreateScb((_DWORD)a1, v4, 32, (unsigned int)&v10, 0, 0LL, 0LL);
        if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute((int)a1);
          NtfsSnapshotScbInternal(a1, Scb, 0);
        }
        NtfsCreateInternalAttributeStream((_DWORD)a1, (__int64)L",.", 0LL);
        NtfsAddAllocation((int)a1, (*(unsigned int *)(a2 + 472) + v7) >> *(_BYTE *)(a2 + 480), 0, 0LL);
      }
      else
      {
        NtfsConvertToNonresident((int)a1, v4, v12[0], 0, v12);
      }
    }
  }
  NtfsCleanupAttributeContext(v5, v12);
  NtfsReleaseFcb((__int64)a1, v4);
}
