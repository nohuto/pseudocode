/*
 * XREFs of NtfsReplaceFileEas @ 0x1C009AC48
 * Callers:
 *     NtfsCommonSetEa @ 0x1C0097D04 (NtfsCommonSetEa.c)
 *     NtfsAddEa @ 0x1C009AB04 (NtfsAddEa.c)
 *     NtfsPurgeKernelEA @ 0x1C0103B5C (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsReplaceFileEas(__int64 a1, __int64 a2, __int16 *a3, char a4)
{
  LARGE_INTEGER *Scb; // rdi
  char v9; // r15
  char v10; // al
  __int64 v11; // rcx
  __int64 v12; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-C8h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-C8h]
  size_t v16; // [rsp+28h] [rbp-C0h]
  size_t v17; // [rsp+28h] [rbp-C0h]
  char v18; // [rsp+50h] [rbp-98h]
  LARGE_INTEGER *v19; // [rsp+58h] [rbp-90h]
  __int64 v20[12]; // [rsp+60h] [rbp-88h] BYREF
  __int16 v21; // [rsp+100h] [rbp+18h] BYREF
  __int16 v22; // [rsp+102h] [rbp+1Ah]
  int v23; // [rsp+104h] [rbp+1Ch]

  Scb = 0LL;
  v19 = 0LL;
  v9 = 0;
  v18 = 0;
  v21 = *a3;
  v23 = *((_DWORD *)a3 + 2);
  v22 = a3[2];
  memset(v20, 0, 0x58uLL);
  v10 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v20);
  v11 = 0LL;
  if ( v10 )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      LODWORD(Length) = 8;
      NtfsChangeAttributeValue(a1, a2, 0, (int)&v21, Length, 1, 1, 0, 0, (__int64)v20);
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, a2);
    }
  }
  else
  {
    if ( !*((_DWORD *)a3 + 2) )
      goto LABEL_3;
    NtfsCleanupAttributeContext(0LL, v20);
    memset(v20, 0, 0x58uLL);
    LODWORD(v16) = 8;
    NtfsCreateAttributeWithValue(a1, a2, 208, 0, (__int64)&v21, v16, 0, 0LL, 1, v20);
  }
  v9 = 1;
LABEL_3:
  NtfsCleanupAttributeContext(v11, v20);
  memset(v20, 0, 0x58uLL);
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v20) )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      LODWORD(Lengtha) = *((_DWORD *)a3 + 2);
      NtfsChangeAttributeValue(a1, a2, 0, *((_QWORD *)a3 + 2), Lengtha, 1, 1, 0, 0, (__int64)v20);
    }
    else
    {
      if ( *(_BYTE *)(v20[0] + 8) )
      {
        Scb = (LARGE_INTEGER *)NtfsCreateScb(a1, a2, 224, (unsigned int)&NtfsEmptyString, 0, 0LL, 0LL);
        v19 = Scb;
        NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
        v18 = 1;
      }
      NtfsDeleteAttributeRecord(a1, a2);
      if ( v18 )
      {
        Scb[3] = NtfsLarge0;
        if ( (Scb[23].LowPart & 0x200) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -4, 920194);
          Scb = v19;
        }
        Scb[5].QuadPart = 0LL;
        Scb[4].QuadPart = 0LL;
        Scb[62].LowPart |= 0x40u;
      }
    }
  }
  else
  {
    if ( !*((_DWORD *)a3 + 2) )
      goto LABEL_5;
    NtfsCleanupAttributeContext(v12, v20);
    memset(v20, 0, 0x58uLL);
    LODWORD(v17) = *((_DWORD *)a3 + 2);
    NtfsCreateAttributeWithValue(a1, a2, 224, 0, *((_QWORD *)a3 + 2), v17, 0, 0LL, 1, v20);
  }
  v9 = 1;
LABEL_5:
  ++*(_WORD *)(a2 + 34);
  if ( (*(_DWORD *)(a2 + 160) & 0x400) == 0 )
  {
    *(_WORD *)(a2 + 166) = 0;
    if ( *((_DWORD *)a3 + 2) )
      *(_WORD *)(a2 + 164) = *a3;
    else
      *(_WORD *)(a2 + 164) = 0;
  }
  if ( v9 )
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
      NtfsPostUsnChangeWithOverrideOption(a1, a2, 1024, 0, 0LL, 0LL, 0LL);
    }
  }
  *(_DWORD *)(a2 + 168) |= 0x80u;
  if ( v18 )
    NtfsReleaseFcb(a1, Scb[21].QuadPart);
  return NtfsCleanupAttributeContext(v12, v20);
}
