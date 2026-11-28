/*
 * XREFs of NtfsSetTotalAllocatedField @ 0x1C009D774
 * Callers:
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     NtfsModifyAttributeFlags @ 0x1C0177B18 (NtfsModifyAttributeFlags.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     RtlULongAdd @ 0x1C00060BC (RtlULongAdd.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00A04D0 (NtfsRestartRemoveAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsRestartInsertAttribute @ 0x1C00E1098 (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsChangeAttributeSize @ 0x1C00E4BEC (NtfsChangeAttributeSize.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsSetTotalAllocatedField(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v6; // r12
  int v7; // r9d
  __int64 v8; // r13
  __int64 v9; // rdi
  int v10; // ecx
  unsigned __int16 v11; // ax
  signed int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // rdx
  char v15; // cl
  __int64 v16; // r8
  _OWORD *PoolWithTag; // rsi
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // r8
  unsigned int v21; // r14d
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // r8
  unsigned __int16 v25; // dx
  __int64 v26; // rcx
  size_t v27; // [rsp+40h] [rbp-F8h]
  __int64 v28; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+78h] [rbp-C0h] BYREF
  _OWORD *v30; // [rsp+80h] [rbp-B8h]
  __int64 v31[21]; // [rsp+90h] [rbp-A8h] BYREF
  ULONG pulResult; // [rsp+148h] [rbp+10h] BYREF
  __int16 v33; // [rsp+150h] [rbp+18h]
  signed int v34; // [rsp+158h] [rbp+20h]

  v33 = a3;
  v30 = 0LL;
  v6 = 0LL;
  if ( *(_DWORD *)(a2 + 240) == 128 && (*(_DWORD *)(a2 + 184) & 8) == 0 )
  {
    memset(v31, 0, 0x58uLL);
    while ( 1 )
    {
      LODWORD(v27) = 0;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a2 + 168),
                               (int)a2 + 248,
                               0LL,
                               0,
                               0LL,
                               v27,
                               (__int64)v31)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 211346, v7, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033992LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 211346LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 211346LL);
      }
      v8 = v31[1];
      v31[12] = v31[1];
      v9 = v31[0];
      v31[13] = v31[0];
      v10 = *(unsigned __int16 *)(v31[0] + 32);
      v11 = *(_WORD *)(v31[0] + 10);
      if ( v11 )
        v10 = v11;
      v12 = (a3 != 0 ? 72 : 64) - v10;
      v34 = v12;
      if ( v12 <= 0 )
        break;
      if ( *(_DWORD *)(v31[1] + 28) - *(_DWORD *)(v31[1] + 24) < (unsigned int)v12
        && v31[1] + *(unsigned __int16 *)(v31[1] + 20) == v31[0]
        && *(_DWORD *)(*(unsigned int *)(v31[0] + 4) + v31[0]) == -1 )
      {
        NtfsLookupRealAllocationInternal(a1, a2, 0, *(_QWORD *)(v31[0] + 24), &v29, &v28, 0LL, 0LL);
        v29 = 0LL;
        v28 = *(_QWORD *)(v9 + 24) + 1LL;
        NtfsAddAttributeAllocation(a1, (__int64)&v28, 1);
      }
      else
      {
        if ( RtlULongAdd(*(_DWORD *)(v31[0] + 4), v12, &pulResult) < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 211413LL);
          ExRaiseStatus(-1073741437);
        }
        if ( (unsigned __int8)NtfsChangeAttributeSize(a1, *(_QWORD *)(a2 + 168), pulResult, v31) )
          break;
      }
      NtfsCleanupAttributeContext(v13, v31);
      memset(v31, 0, 0x58uLL);
    }
    if ( v31[6] )
    {
      v15 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v16 = *(unsigned int *)(v31[4] + 16);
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
      v16 << v15,
      *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 352LL),
      &v31[2]);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v12 + *(_DWORD *)(v9 + 4)), 0x4146744Eu);
    v30 = PoolWithTag;
    *PoolWithTag = *(_OWORD *)v9;
    PoolWithTag[1] = *(_OWORD *)(v9 + 16);
    PoolWithTag[2] = *(_OWORD *)(v9 + 32);
    PoolWithTag[3] = *(_OWORD *)(v9 + 48);
    if ( *(_WORD *)(v9 + 10) )
    {
      v25 = v12 + *((_WORD *)PoolWithTag + 5);
      *((_WORD *)PoolWithTag + 5) = v25;
      v6 = a2 + 248;
      memmove((char *)PoolWithTag + v25, *(const void **)(a2 + 256), *(unsigned __int16 *)(a2 + 248));
    }
    *((_WORD *)PoolWithTag + 16) += v12;
    *((_DWORD *)PoolWithTag + 1) += v12;
    memmove(
      (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 16),
      (const void *)(v9 + *(unsigned __int16 *)(v9 + 32)),
      *(_DWORD *)(v9 + 4) - (unsigned int)*(unsigned __int16 *)(v9 + 32));
    if ( v33 )
      *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a2 + 456);
    if ( v31[6] )
    {
      v19 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v20 = *(unsigned int *)(v31[4] + 16);
    }
    else
    {
      v18 = *(_QWORD *)(a2 + 168);
      v19 = *(_BYTE *)(*(_QWORD *)(v18 + 88) + 484LL);
      v20 = *(unsigned int *)(v18 + 8);
    }
    v21 = v9 - v8;
    *(_QWORD *)(v8 + 8) = NtfsWriteLog(
                            a1,
                            *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
                            v31[2],
                            6,
                            0LL,
                            0,
                            5,
                            v9,
                            *(_DWORD *)(v9 + 4),
                            v20 << v19,
                            (unsigned __int16)v9 - (unsigned __int16)v8,
                            0,
                            *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
    NtfsRestartRemoveAttribute(v8, (unsigned int)(v9 - v8));
    if ( v31[6] )
    {
      v23 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v24 = *(unsigned int *)(v31[4] + 16);
    }
    else
    {
      v22 = *(_QWORD *)(a2 + 168);
      v23 = *(_BYTE *)(*(_QWORD *)(v22 + 88) + 484LL);
      v24 = *(unsigned int *)(v22 + 8);
    }
    *(_QWORD *)(v8 + 8) = NtfsWriteLog(
                            a1,
                            *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
                            v31[2],
                            5,
                            (__int64)PoolWithTag,
                            *((_DWORD *)PoolWithTag + 1),
                            6,
                            0LL,
                            0,
                            v24 << v23,
                            v21,
                            0,
                            *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
    NtfsRestartInsertAttribute(
      v8,
      v21,
      PoolWithTag,
      v6,
      (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 16),
      *((_DWORD *)PoolWithTag + 1) - *((unsigned __int16 *)PoolWithTag + 16));
    ExFreePoolWithTag(PoolWithTag, 0);
    NtfsCleanupAttributeContext(v26, v31);
  }
}
