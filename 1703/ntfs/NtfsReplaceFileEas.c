/*
 * XREFs of NtfsReplaceFileEas @ 0x1C0103E18
 * Callers:
 *     NtfsPurgeKernelEA @ 0x1C0102D98 (NtfsPurgeKernelEA.c)
 *     NtfsCommonSetEa @ 0x1C01036C4 (NtfsCommonSetEa.c)
 *     NtfsAddEa @ 0x1C0103CC4 (NtfsAddEa.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtfsReplaceFileEas(__int64 a1, __int64 a2, __int16 *a3, char a4)
{
  char v8; // bl
  __int64 v9; // rcx
  __int64 LowPart; // rcx
  __int64 v11; // r8
  __int64 QuadPart; // rdx
  bool v13; // zf
  SIZE_T Length; // [rsp+20h] [rbp-C8h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-C8h]
  size_t v16; // [rsp+28h] [rbp-C0h]
  size_t v17; // [rsp+28h] [rbp-C0h]
  size_t v18; // [rsp+40h] [rbp-A8h]
  size_t v19; // [rsp+40h] [rbp-A8h]
  char v20; // [rsp+50h] [rbp-98h]
  LARGE_INTEGER *Scb; // [rsp+58h] [rbp-90h]
  __int64 v22[12]; // [rsp+60h] [rbp-88h] BYREF
  __int16 v23; // [rsp+100h] [rbp+18h] BYREF
  __int16 v24; // [rsp+102h] [rbp+1Ah]
  int v25; // [rsp+104h] [rbp+1Ch]

  Scb = 0LL;
  v8 = 0;
  v20 = 0;
  v23 = *a3;
  v25 = *((_DWORD *)a3 + 2);
  v24 = a3[2];
  memset(v22, 0, 0x58uLL);
  LODWORD(v18) = 0;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, v18, (__int64)v22) )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      LODWORD(Length) = 8;
      NtfsChangeAttributeValue(a1, a2, 0, &v23, Length, 1, 1, 0, 0, v22);
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, a2, 7, (PVOID *)v22);
    }
  }
  else
  {
    if ( !*((_DWORD *)a3 + 2) )
      goto LABEL_3;
    NtfsCleanupAttributeContext(v9, v22);
    memset(v22, 0, 0x58uLL);
    LODWORD(v16) = 8;
    NtfsCreateAttributeWithValue(a1, a2, 0xD0u, 0LL, (char *)&v23, v16, 0, 0LL, 1, (PVOID *)v22);
  }
  v8 = 1;
LABEL_3:
  NtfsCleanupAttributeContext(v9, v22);
  memset(v22, 0, 0x58uLL);
  LODWORD(v19) = 0;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 224, 0LL, 0LL, 0, 0LL, v19, (__int64)v22) )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      LODWORD(Lengtha) = *((_DWORD *)a3 + 2);
      NtfsChangeAttributeValue(a1, a2, 0, *((void **)a3 + 2), Lengtha, 1, 1, 0, 0, v22);
      goto LABEL_16;
    }
    if ( *(_BYTE *)(v22[0] + 8) )
    {
      Scb = (LARGE_INTEGER *)NtfsCreateScb(a1, a2, 224, (const void **)&NtfsEmptyString, 0, 0LL, 0LL);
      NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
      v20 = 1;
    }
    NtfsDeleteAttributeRecord(a1, a2, 7, (PVOID *)v22);
    if ( !v20 )
      goto LABEL_16;
    Scb[3] = NtfsLarge0;
    if ( (Scb[23].LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 920193LL);
    LowPart = Scb[23].LowPart;
    if ( (LowPart & 0x20000) == 0 )
    {
LABEL_41:
      Scb[5].QuadPart = 0LL;
      Scb[4].QuadPart = 0LL;
      Scb[62].LowPart |= 0x40u;
      goto LABEL_16;
    }
    QuadPart = Scb[56].QuadPart;
    if ( QuadPart >= 0 )
    {
      if ( Scb[5].QuadPart <= 0 || *(_QWORD *)(Scb[34].QuadPart + 16) && QuadPart <= 0 )
        goto LABEL_41;
      if ( (LowPart & 0x200) == 0 )
        goto LABEL_40;
      v13 = QuadPart == 0;
    }
    else
    {
      v13 = (Scb[23].LowPart & 0x200) == 0;
    }
    if ( !v13 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 920193LL);
LABEL_40:
    Scb[56].QuadPart = 0LL;
    goto LABEL_41;
  }
  if ( !*((_DWORD *)a3 + 2) )
    goto LABEL_5;
  NtfsCleanupAttributeContext(LowPart, v22);
  memset(v22, 0, 0x58uLL);
  LODWORD(v17) = *((_DWORD *)a3 + 2);
  NtfsCreateAttributeWithValue(a1, a2, 0xE0u, 0LL, *((char **)a3 + 2), v17, 0, 0LL, 1, (PVOID *)v22);
LABEL_16:
  v8 = 1;
LABEL_5:
  ++*(_WORD *)(a2 + 34);
  v11 = 1024LL;
  if ( (*(_DWORD *)(a2 + 160) & 0x400) == 0 )
  {
    *(_WORD *)(a2 + 166) = 0;
    if ( *((_DWORD *)a3 + 2) )
      *(_WORD *)(a2 + 164) = *a3;
    else
      *(_WORD *)(a2 + 164) = 0;
  }
  if ( v8 )
  {
    if ( (a4 & 7) != 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
        *(_DWORD *)(a2 + 4) &= ~0x10000000u;
        *(_DWORD *)(a2 + 4) |= 0x20000000u;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
      }
    }
    else
    {
      NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x400u, 0, 0LL, 0LL, 0LL);
    }
  }
  *(_DWORD *)(a2 + 168) |= 0x80u;
  if ( v20 )
    NtfsReleaseFcb(a1, Scb[21].QuadPart, v11);
  NtfsCleanupAttributeContext(LowPart, v22);
}
