/*
 * XREFs of NtfsSetTotalAllocatedField @ 0x1C0118188
 * Callers:
 *     NtfsChangeAttributeCompression @ 0x1C01178F8 (NtfsChangeAttributeCompression.c)
 *     NtfsModifyAttributeFlags @ 0x1C0196BD8 (NtfsModifyAttributeFlags.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C0010170 (NtfsLookupRealAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartInsertAttribute @ 0x1C00D9B28 (NtfsRestartInsertAttribute.c)
 *     NtfsChangeAttributeSize @ 0x1C00DA254 (NtfsChangeAttributeSize.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00E1548 (NtfsRestartRemoveAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsSetTotalAllocatedField(__int64 a1, __int64 a2, __int16 a3)
{
  const void **v6; // r12
  int v7; // r9d
  LARGE_INTEGER *v8; // r13
  char *v9; // rsi
  int v10; // ecx
  unsigned __int16 v11; // ax
  int v12; // r14d
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  char v16; // cl
  __int64 v17; // r8
  char *PoolWithTag; // rdi
  __int64 v19; // rdx
  char v20; // cl
  __int64 v21; // r8
  unsigned int v22; // r14d
  __int64 v23; // rdx
  char v24; // cl
  __int64 v25; // r8
  __int64 v26; // rcx
  size_t v27; // [rsp+40h] [rbp-E8h]
  __int64 v28; // [rsp+70h] [rbp-B8h] BYREF
  char *v29; // [rsp+78h] [rbp-B0h]
  PVOID v30[21]; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+148h] [rbp+20h] BYREF

  v29 = 0LL;
  v6 = 0LL;
  if ( *(_DWORD *)(a2 + 240) == 128 && (*(_DWORD *)(a2 + 184) & 8) == 0 )
  {
    memset(v30, 0, 0x58uLL);
    while ( 1 )
    {
      LODWORD(v27) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              v27,
              (__int64)v30)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 211226, v7, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003391ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 211226LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 211226LL);
      }
      v8 = (LARGE_INTEGER *)v30[1];
      v30[12] = v30[1];
      v9 = (char *)v30[0];
      v30[13] = v30[0];
      v10 = *((unsigned __int16 *)v30[0] + 16);
      v11 = *((_WORD *)v30[0] + 5);
      if ( v11 )
        v10 = v11;
      v12 = (a3 != 0 ? 72 : 64) - v10;
      if ( v12 <= 0 )
        break;
      if ( *((_DWORD *)v30[1] + 7) - *((_DWORD *)v30[1] + 6) < (unsigned int)v12
        && (char *)v30[1] + *((unsigned __int16 *)v30[1] + 10) == v30[0]
        && *(_DWORD *)((char *)v30[0] + *((unsigned int *)v30[0] + 1)) == -1 )
      {
        NtfsLookupRealAllocation(a1, a2, *((_QWORD *)v30[0] + 3), (__int64)&v28, &v32, 0LL, 0LL);
        v28 = 0LL;
        v32 = *((_QWORD *)v9 + 3) + 1LL;
        NtfsAddAttributeAllocation(a1, a2, v30, &v28, &v32, 1);
      }
      else
      {
        v13 = *((_DWORD *)v30[0] + 1);
        if ( v13 + v12 < v13 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 211293LL);
          ExRaiseStatus(-1073741437);
        }
        if ( NtfsChangeAttributeSize(a1, *(_QWORD *)(a2 + 168), v13 + v12, (__int64 *)v30) )
          break;
      }
      NtfsCleanupAttributeContext(v14, v30);
      memset(v30, 0, 0x58uLL);
    }
    if ( v30[6] )
    {
      v16 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v17 = *((unsigned int *)v30[4] + 4);
    }
    else
    {
      v15 = *(_QWORD *)(a2 + 168);
      v16 = *(_BYTE *)(*(_QWORD *)(v15 + 88) + 484LL);
      v17 = *(unsigned int *)(v15 + 8);
    }
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
      (LARGE_INTEGER)(v17 << v16),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 352LL),
      &v30[2]);
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v12 + *((_DWORD *)v9 + 1)), 0x4146744Eu);
    v29 = PoolWithTag;
    *(_OWORD *)PoolWithTag = *(_OWORD *)v9;
    *((_OWORD *)PoolWithTag + 1) = *((_OWORD *)v9 + 1);
    *((_OWORD *)PoolWithTag + 2) = *((_OWORD *)v9 + 2);
    *((_OWORD *)PoolWithTag + 3) = *((_OWORD *)v9 + 3);
    if ( *((_WORD *)v9 + 5) )
    {
      *((_WORD *)PoolWithTag + 5) += v12;
      v6 = (const void **)(a2 + 248);
      memmove(
        &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 5)],
        *(const void **)(a2 + 256),
        *(unsigned __int16 *)(a2 + 248));
    }
    *((_WORD *)PoolWithTag + 16) += v12;
    *((_DWORD *)PoolWithTag + 1) += v12;
    memmove(
      &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 16)],
      &v9[*((unsigned __int16 *)v9 + 16)],
      *((_DWORD *)v9 + 1) - (unsigned int)*((unsigned __int16 *)v9 + 16));
    if ( a3 )
      *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a2 + 456);
    if ( v30[6] )
    {
      v20 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v21 = *((unsigned int *)v30[4] + 4);
    }
    else
    {
      v19 = *(_QWORD *)(a2 + 168);
      v20 = *(_BYTE *)(*(_QWORD *)(v19 + 88) + 484LL);
      v21 = *(unsigned int *)(v19 + 8);
    }
    v22 = (_DWORD)v9 - (_DWORD)v8;
    v8[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
              v30[2],
              6,
              0LL,
              0,
              5,
              (__int64 *)v9,
              *((_DWORD *)v9 + 1),
              v21 << v20,
              (unsigned __int16)v9 - (unsigned __int16)v8,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
    NtfsRestartRemoveAttribute((__int64)v8, (_DWORD)v9 - (_DWORD)v8);
    if ( v30[6] )
    {
      v24 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v25 = *((unsigned int *)v30[4] + 4);
    }
    else
    {
      v23 = *(_QWORD *)(a2 + 168);
      v24 = *(_BYTE *)(*(_QWORD *)(v23 + 88) + 484LL);
      v25 = *(unsigned int *)(v23 + 8);
    }
    v8[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
              v30[2],
              5,
              (__int64 *)PoolWithTag,
              *((_DWORD *)PoolWithTag + 1),
              6,
              0LL,
              0,
              v25 << v24,
              v22,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
    NtfsRestartInsertAttribute(
      (__int64)v8,
      v22,
      (__int64)PoolWithTag,
      v6,
      &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 16)],
      *((_DWORD *)PoolWithTag + 1) - *((unsigned __int16 *)PoolWithTag + 16));
    ExFreePoolWithTag(PoolWithTag, 0);
    NtfsCleanupAttributeContext(v26, v30);
  }
}
