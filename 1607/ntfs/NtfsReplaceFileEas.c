/*
 * XREFs of NtfsReplaceFileEas @ 0x1C0100C04
 * Callers:
 *     NtfsCommonSetEa @ 0x1C01002C8 (NtfsCommonSetEa.c)
 *     NtfsAddEa @ 0x1C0100AB4 (NtfsAddEa.c)
 *     NtfsPurgeKernelEA @ 0x1C0113210 (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtfsReplaceFileEas(_QWORD *a1, __int64 a2, __int16 *a3, char a4)
{
  char v8; // bl
  __int64 v9; // rcx
  __int64 LowPart; // rcx
  __int64 QuadPart; // rdx
  bool v12; // zf
  SIZE_T Length; // [rsp+20h] [rbp-C8h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-C8h]
  SIZE_T v15; // [rsp+28h] [rbp-C0h]
  SIZE_T v16; // [rsp+28h] [rbp-C0h]
  size_t v17; // [rsp+40h] [rbp-A8h]
  size_t v18; // [rsp+40h] [rbp-A8h]
  char v19; // [rsp+50h] [rbp-98h]
  LARGE_INTEGER *Scb; // [rsp+58h] [rbp-90h]
  __int64 v21[12]; // [rsp+60h] [rbp-88h] BYREF
  __int16 v22; // [rsp+100h] [rbp+18h] BYREF
  __int16 v23; // [rsp+102h] [rbp+1Ah]
  int v24; // [rsp+104h] [rbp+1Ch]

  Scb = 0LL;
  v8 = 0;
  v19 = 0;
  v22 = *a3;
  v24 = *((_DWORD *)a3 + 2);
  v23 = a3[2];
  memset(v21, 0, 0x58uLL);
  LODWORD(v17) = 0;
  if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, v17, (__int64)v21) )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      LODWORD(Length) = 8;
      NtfsChangeAttributeValue((__int64)a1, a2, 0, &v22, Length, 1, 1, 0, 0, v21);
    }
    else
    {
      NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (int **)v21);
    }
  }
  else
  {
    if ( !*((_DWORD *)a3 + 2) )
      goto LABEL_8;
    NtfsCleanupAttributeContext(v9, v21);
    memset(v21, 0, 0x58uLL);
    LODWORD(v15) = 8;
    NtfsCreateAttributeWithValue((__int64)a1, a2, 0xD0u, 0LL, (char *)&v22, v15, 0, 0LL, 1, (PVOID *)v21);
  }
  v8 = 1;
LABEL_8:
  NtfsCleanupAttributeContext(v9, v21);
  memset(v21, 0, 0x58uLL);
  LODWORD(v18) = 0;
  if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 0xE0u, 0LL, 0LL, 0, 0LL, v18, (__int64)v21) )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      LODWORD(Lengtha) = *((_DWORD *)a3 + 2);
      NtfsChangeAttributeValue((__int64)a1, a2, 0, *((void **)a3 + 2), Lengtha, 1, 1, 0, 0, v21);
      goto LABEL_32;
    }
    if ( *(_BYTE *)(v21[0] + 8) )
    {
      Scb = (LARGE_INTEGER *)NtfsCreateScb((__int64)a1, a2, 224, (const void **)&NtfsEmptyString, 0, 0LL, 0LL);
      NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
      v19 = 1;
    }
    NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (int **)v21);
    if ( !v19 )
      goto LABEL_32;
    Scb[3] = NtfsLarge0;
    if ( (Scb[23].LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 920479LL);
    LowPart = Scb[23].LowPart;
    if ( (LowPart & 0x20000) == 0 )
    {
LABEL_31:
      Scb[5].QuadPart = 0LL;
      Scb[4].QuadPart = 0LL;
      Scb[62].LowPart |= 0x40u;
      goto LABEL_32;
    }
    QuadPart = Scb[56].QuadPart;
    if ( QuadPart >= 0 )
    {
      if ( Scb[5].QuadPart <= 0 || *(_QWORD *)(Scb[34].QuadPart + 16) && QuadPart <= 0 )
        goto LABEL_31;
      if ( (LowPart & 0x200) == 0 )
        goto LABEL_30;
      v12 = QuadPart == 0;
    }
    else
    {
      v12 = (Scb[23].LowPart & 0x200) == 0;
    }
    if ( !v12 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 920479LL);
LABEL_30:
    Scb[56].QuadPart = 0LL;
    goto LABEL_31;
  }
  if ( !*((_DWORD *)a3 + 2) )
    goto LABEL_33;
  NtfsCleanupAttributeContext(LowPart, v21);
  memset(v21, 0, 0x58uLL);
  LODWORD(v16) = *((_DWORD *)a3 + 2);
  NtfsCreateAttributeWithValue((__int64)a1, a2, 0xE0u, 0LL, *((char **)a3 + 2), v16, 0, 0LL, 1, (PVOID *)v21);
LABEL_32:
  v8 = 1;
LABEL_33:
  ++*(_WORD *)(a2 + 34);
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
      NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 1024, 0, 0LL, 0LL, 0LL);
    }
  }
  *(_DWORD *)(a2 + 168) |= 0x80u;
  if ( v19 )
    NtfsReleaseFcb((__int64)a1, Scb[21].QuadPart);
  NtfsCleanupAttributeContext(LowPart, v21);
}
