/*
 * XREFs of NtfsReplaceFileEas @ 0x1C00AE6D0
 * Callers:
 *     NtfsAddEa @ 0x1C00AE260 (NtfsAddEa.c)
 *     NtfsCommonSetEa @ 0x1C00AEC18 (NtfsCommonSetEa.c)
 *     NtfsPurgeKernelEA @ 0x1C011268C (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsReplaceFileEas(_QWORD *a1, __int64 a2, __int64 a3, char a4)
{
  char v8; // di
  __int64 v9; // rcx
  __int64 LowPart; // rcx
  int v11; // eax
  __int64 QuadPart; // rdx
  bool v13; // zf
  int v15; // [rsp+28h] [rbp-D0h]
  int v16; // [rsp+28h] [rbp-D0h]
  int v17; // [rsp+30h] [rbp-C8h]
  int v18; // [rsp+30h] [rbp-C8h]
  int v19; // [rsp+38h] [rbp-C0h]
  int v20; // [rsp+38h] [rbp-C0h]
  int v21; // [rsp+40h] [rbp-B8h]
  int v22; // [rsp+40h] [rbp-B8h]
  int v23; // [rsp+50h] [rbp-A8h]
  LARGE_INTEGER *Scb; // [rsp+58h] [rbp-A0h]
  _WORD v25[2]; // [rsp+60h] [rbp-98h] BYREF
  int v26; // [rsp+64h] [rbp-94h]
  _QWORD v27[12]; // [rsp+70h] [rbp-88h] BYREF
  char v28; // [rsp+110h] [rbp+18h]

  Scb = 0LL;
  v8 = 0;
  LOBYTE(v23) = 0;
  v28 = 0;
  v25[0] = *(_WORD *)a3;
  v26 = *(_DWORD *)(a3 + 8);
  v25[1] = *(_WORD *)(a3 + 4);
  memset(v27, 0, 0x58uLL);
  if ( (unsigned __int8)NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      LOBYTE(v21) = 0;
      LOBYTE(v19) = 0;
      LOBYTE(v17) = 1;
      LOBYTE(v15) = 1;
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0LL, v25, 8, v15, v17, v19, v21, v27);
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, a2, 7LL, v27);
    }
    goto LABEL_4;
  }
  if ( *(_DWORD *)(a3 + 8) )
  {
    NtfsCleanupAttributeContext(v9, v27);
    memset(v27, 0, 0x58uLL);
    LOBYTE(v21) = 1;
    LOWORD(v17) = 0;
    NtfsCreateAttributeWithValue(a1, a2, 208LL, 0LL, v25, 8, v17, 0LL, v21, v27, 0, 0LL);
LABEL_4:
    v8 = 1;
  }
  NtfsCleanupAttributeContext(v9, v27);
  memset(v27, 0, 0x58uLL);
  if ( (unsigned __int8)NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
  {
    v11 = *(_DWORD *)(a3 + 8);
    if ( v11 )
    {
      LOBYTE(v22) = 0;
      LOBYTE(v20) = 0;
      LOBYTE(v18) = 1;
      LOBYTE(v16) = 1;
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        a1,
        a2,
        0LL,
        *(_QWORD *)(a3 + 16),
        v11,
        v16,
        v18,
        v20,
        v22,
        v27);
LABEL_10:
      v8 = 1;
      goto LABEL_11;
    }
    if ( *(_BYTE *)(v27[0] + 8LL) )
    {
      Scb = (LARGE_INTEGER *)NtfsCreateScb((_DWORD)a1, a2, 224, (unsigned int)&NtfsEmptyString, 0, 0LL, 0LL);
      NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
      LOBYTE(v23) = 1;
    }
    NtfsDeleteAttributeRecord(a1, a2, 7LL, v27);
    if ( !(_BYTE)v23 )
      goto LABEL_10;
    Scb[3] = NtfsLarge0;
    if ( (Scb[23].LowPart & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 920156LL);
    LowPart = Scb[23].LowPart;
    if ( (LowPart & 0x20000) == 0 )
    {
LABEL_49:
      Scb[5].QuadPart = 0LL;
      Scb[4].QuadPart = 0LL;
      Scb[62].LowPart |= 0x40u;
      goto LABEL_10;
    }
    QuadPart = Scb[56].QuadPart;
    if ( QuadPart >= 0 )
    {
      if ( Scb[5].QuadPart <= 0 || *(_QWORD *)(Scb[34].QuadPart + 16) && QuadPart <= 0 )
        goto LABEL_49;
      if ( (LowPart & 0x200) == 0 )
        goto LABEL_48;
      v13 = QuadPart == 0;
    }
    else
    {
      v13 = (Scb[23].LowPart & 0x200) == 0;
    }
    if ( !v13 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 920156LL);
LABEL_48:
    Scb[56].QuadPart = 0LL;
    goto LABEL_49;
  }
  if ( *(_DWORD *)(a3 + 8) )
  {
    NtfsCleanupAttributeContext(LowPart, v27);
    memset(v27, 0, 0x58uLL);
    LOBYTE(v22) = 1;
    LOWORD(v18) = 0;
    NtfsCreateAttributeWithValue(
      a1,
      a2,
      224LL,
      0LL,
      *(_QWORD *)(a3 + 16),
      *(_DWORD *)(a3 + 8),
      v18,
      0LL,
      v22,
      v27,
      v23,
      Scb);
    goto LABEL_10;
  }
LABEL_11:
  if ( !v8 )
    goto LABEL_54;
  ++*(_WORD *)(a2 + 34);
  LowPart = *(unsigned int *)(a2 + 160);
  if ( *(_DWORD *)(a3 + 8) )
  {
    if ( (LowPart & 0x40000) != 0 )
      goto LABEL_14;
    LowPart = (unsigned int)LowPart | 0x40000;
    goto LABEL_26;
  }
  if ( (LowPart & 0x40000) != 0 )
  {
    LODWORD(LowPart) = LowPart & 0xFFFBFFFF;
LABEL_26:
    *(_DWORD *)(a2 + 160) = LowPart;
    *(_DWORD *)(a2 + 168) |= 4u;
    v28 = 1;
  }
LABEL_14:
  if ( (*(_DWORD *)(a2 + 160) & 0x400) == 0 )
  {
    *(_WORD *)(a2 + 166) = 0;
    if ( *(_DWORD *)(a3 + 8) )
    {
      if ( *(_WORD *)(a2 + 164) == *(_WORD *)a3 )
        goto LABEL_17;
      *(_WORD *)(a2 + 164) = *(_WORD *)a3;
    }
    else
    {
      if ( !*(_WORD *)(a2 + 164) )
        goto LABEL_17;
      *(_WORD *)(a2 + 164) = 0;
    }
    *(_DWORD *)(a2 + 168) |= 0x80u;
  }
LABEL_17:
  if ( v28 )
  {
    NtfsUpdateStandardInformation(a1, a2);
    *(_DWORD *)(a2 + 4) &= ~0x10u;
  }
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
    NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, a2, 1024, 0, 0LL, 0LL, 0LL);
  }
LABEL_54:
  if ( (_BYTE)v23 )
    NtfsReleaseFcb((__int64)a1, Scb[21].QuadPart);
  return NtfsCleanupAttributeContext(LowPart, v27);
}
