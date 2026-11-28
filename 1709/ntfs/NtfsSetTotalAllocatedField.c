/*
 * XREFs of NtfsSetTotalAllocatedField @ 0x1C0114838
 * Callers:
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     NtfsModifyAttributeFlags @ 0x1C01ABB34 (NtfsModifyAttributeFlags.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00FAE54 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1C00FBA1C (NtfsRestartInsertAttribute.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsChangeAttributeSize @ 0x1C0108964 (NtfsChangeAttributeSize.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsSetTotalAllocatedField(__int64 a1, __int64 a2, __int16 a3)
{
  const void **v6; // r12
  int v7; // r9d
  LARGE_INTEGER *v8; // r13
  __int64 v9; // rsi
  int v10; // ecx
  int v11; // r14d
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  char v15; // cl
  __int64 v16; // r8
  char *PoolWithTag; // rdi
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // r8
  unsigned int v21; // r14d
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // [rsp+70h] [rbp-B8h] BYREF
  char *v27; // [rsp+78h] [rbp-B0h]
  _QWORD v28[21]; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+148h] [rbp+20h] BYREF

  v27 = 0LL;
  v6 = 0LL;
  if ( *(_DWORD *)(a2 + 240) == 128 && (*(_DWORD *)(a2 + 184) & 8) == 0 )
  {
    memset(v28, 0, 0x58uLL);
    while ( 1 )
    {
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v28)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211295, v7, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003395FLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211295LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 211295LL);
      }
      v8 = (LARGE_INTEGER *)v28[1];
      v28[12] = v28[1];
      v9 = v28[0];
      v28[13] = v28[0];
      v10 = *(unsigned __int16 *)(v28[0] + 10LL);
      if ( !(_WORD)v10 )
        v10 = *(unsigned __int16 *)(v28[0] + 32LL);
      v11 = (a3 != 0 ? 72 : 64) - v10;
      if ( v11 <= 0 )
        break;
      if ( *(_DWORD *)(v28[1] + 28LL) - *(_DWORD *)(v28[1] + 24LL) < (unsigned int)v11
        && v28[1] + *(unsigned __int16 *)(v28[1] + 20LL) == v28[0]
        && *(_DWORD *)(*(unsigned int *)(v28[0] + 4LL) + v28[0]) == -1 )
      {
        NtfsLookupRealAllocation(a1, a2, *(_QWORD *)(v28[0] + 24LL), &v26, (unsigned __int64 *)&v30, 0LL, 0LL);
        v26 = 0LL;
        v30 = *(_QWORD *)(v9 + 24) + 1LL;
        NtfsAddAttributeAllocation(a1, a2, (__int64)v28, &v26, &v30, 1);
      }
      else
      {
        v12 = *(_DWORD *)(v28[0] + 4LL);
        if ( v12 + v11 < v12 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 211362LL);
          ExRaiseStatus(-1073741437);
        }
        if ( NtfsChangeAttributeSize(a1, *(_QWORD *)(a2 + 168), v12 + v11, (__int64)v28) )
          break;
      }
      NtfsCleanupAttributeContext(v13, v28);
      memset(v28, 0, 0x58uLL);
    }
    if ( v28[6] )
    {
      v15 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v16 = *(unsigned int *)(v28[4] + 16LL);
    }
    else
    {
      v14 = *(_QWORD *)(a2 + 168);
      v15 = *(_BYTE *)(*(_QWORD *)(v14 + 88) + 484LL);
      v16 = *(unsigned int *)(v14 + 8);
    }
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
      (LARGE_INTEGER)(v16 << v15),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 352LL),
      (PVOID *)&v28[2]);
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v11 + *(_DWORD *)(v9 + 4)), 0x4146744Eu);
    v27 = PoolWithTag;
    *(_OWORD *)PoolWithTag = *(_OWORD *)v9;
    *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(v9 + 16);
    *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(v9 + 32);
    *((_OWORD *)PoolWithTag + 3) = *(_OWORD *)(v9 + 48);
    if ( *(_WORD *)(v9 + 10) )
    {
      *((_WORD *)PoolWithTag + 5) += v11;
      v6 = (const void **)(a2 + 248);
      memmove(
        &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 5)],
        *(const void **)(a2 + 256),
        *(unsigned __int16 *)(a2 + 248));
    }
    *((_WORD *)PoolWithTag + 16) += v11;
    *((_DWORD *)PoolWithTag + 1) += v11;
    memmove(
      &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 16)],
      (const void *)(v9 + *(unsigned __int16 *)(v9 + 32)),
      *(_DWORD *)(v9 + 4) - (unsigned int)*(unsigned __int16 *)(v9 + 32));
    if ( a3 )
      *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a2 + 456);
    if ( v28[6] )
    {
      v19 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v20 = *(unsigned int *)(v28[4] + 16LL);
    }
    else
    {
      v18 = *(_QWORD *)(a2 + 168);
      v19 = *(_BYTE *)(*(_QWORD *)(v18 + 88) + 484LL);
      v20 = *(unsigned int *)(v18 + 8);
    }
    v21 = v9 - (_DWORD)v8;
    v8[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
              (void *)v28[2],
              6,
              0LL,
              0,
              5,
              (__int64 *)v9,
              *(_DWORD *)(v9 + 4),
              v20 << v19,
              (unsigned __int16)v9 - (unsigned __int16)v8,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
    NtfsRestartRemoveAttribute((__int64)v8, v9 - (_DWORD)v8);
    if ( v28[6] )
    {
      v23 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v24 = *(unsigned int *)(v28[4] + 16LL);
    }
    else
    {
      v22 = *(_QWORD *)(a2 + 168);
      v23 = *(_BYTE *)(*(_QWORD *)(v22 + 88) + 484LL);
      v24 = *(unsigned int *)(v22 + 8);
    }
    v8[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
              (void *)v28[2],
              5,
              (__int64 *)PoolWithTag,
              *((_DWORD *)PoolWithTag + 1),
              6,
              0LL,
              0,
              v24 << v23,
              v21,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
    NtfsRestartInsertAttribute(
      (__int64)v8,
      v21,
      (__int64)PoolWithTag,
      v6,
      &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 16)],
      *((_DWORD *)PoolWithTag + 1) - *((unsigned __int16 *)PoolWithTag + 16));
    ExFreePoolWithTag(PoolWithTag, 0);
    NtfsCleanupAttributeContext(v25, v28);
  }
}
