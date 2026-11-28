/*
 * XREFs of NtfsPurgeKernelEA @ 0x1C0102D98
 * Callers:
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00FA078 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C001BCAC (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C001CD74 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapExistingEas @ 0x1C00D5188 (NtfsMapExistingEas.c)
 *     NtfsReplaceFileEas @ 0x1C0103E18 (NtfsReplaceFileEas.c)
 *     NtfsDeleteEa @ 0x1C01ACB50 (NtfsDeleteEa.c)
 */

char __fastcall NtfsPurgeKernelEA(__int64 a1, __int64 a2)
{
  int v4; // edx
  char *v6; // r14
  char v7; // r12
  char v8; // r15
  __int64 v9; // r8
  unsigned __int16 *v10; // rcx
  unsigned int v11; // r15d
  char *v12; // rsi
  int v13; // eax
  int v14; // edx
  __int64 v15; // rdx
  PVOID v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // esi
  __int64 v19; // rcx
  size_t v20; // [rsp+40h] [rbp-F8h]
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-D8h]
  void *v23; // [rsp+68h] [rbp-D0h] BYREF
  int v24; // [rsp+70h] [rbp-C8h] BYREF
  unsigned __int16 v25; // [rsp+74h] [rbp-C4h]
  int v26; // [rsp+78h] [rbp-C0h]
  _DWORD Size[3]; // [rsp+7Ch] [rbp-BCh] BYREF
  char *v28; // [rsp+88h] [rbp-B0h]
  STRING String2; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD v30[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v31; // [rsp+150h] [rbp+18h]
  ULONG v32; // [rsp+158h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a2 + 4);
  if ( (v4 & 0x18020181) != 0
    || (v4 & 8) != 0 && (*(_DWORD *)(a2 + 160) & 0x400) == 0 && !*(_WORD *)(a2 + 164)
    || (*(_DWORD *)(a2 + 160) & 0x30000000) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v4 & 0xCFFFFFFF | 0x10000000;
    return 0;
  }
  else
  {
    Bcb = 0LL;
    v6 = 0LL;
    v23 = 0LL;
    v7 = 0;
    v8 = 0;
    v31 = 0;
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 5);
    if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
    {
      memset(v30, 0, 0x58uLL);
      v7 = 1;
      LODWORD(v20) = 0;
      if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, v20, (__int64)v30) )
      {
        v10 = (unsigned __int16 *)(v30[0] + *(unsigned __int16 *)(v30[0] + 20LL));
        v24 = *v10;
        v25 = v10[1];
        v26 = *((_DWORD *)v10 + 1);
        *(_QWORD *)&Size[1] = NtfsMapExistingEas(a1, a2, (__int64)&Bcb, (int)Size);
        v11 = 0;
        v22 = 0;
        v12 = *(char **)&Size[1];
        v28 = *(char **)&Size[1];
        while ( v11 < Size[0] && *(_DWORD *)v12 && *(_DWORD *)v12 + v11 <= Size[0] )
        {
          v14 = (unsigned __int8)v12[5];
          if ( v14 + v11 + 8 > Size[0] )
          {
            v8 = v31;
            goto LABEL_27;
          }
          String2.Length = (unsigned __int8)v12[5];
          String2.MaximumLength = v14;
          String2.Buffer = v12 + 8;
          if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
          {
            if ( !v6 )
            {
              v18 = Size[0];
              v32 = Size[0];
              NtfsCreateMdlAndBuffer(a1, v15, 3u, PagedPool, &v32, 0LL, &v23);
              v6 = (char *)v23;
              memmove(v23, *(const void **)&Size[1], v18);
              v16 = Bcb;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              *(_QWORD *)&Size[1] = v6;
              v12 = &v6[v11];
              v28 = v12;
            }
            NtfsDeleteEa(v16, &v24, v11);
            v31 = 1;
          }
          else
          {
            v17 = *(unsigned int *)v12;
            v11 += v17;
            v22 = v11;
            v12 += v17;
            v28 = v12;
          }
        }
        v8 = v31;
        if ( v31 )
          NtfsReplaceFileEas(a1, a2);
        *(_DWORD *)(a2 + 4) &= ~0x20000000u;
        v13 = *(_DWORD *)(a2 + 4) | 0x10000000;
      }
      else
      {
        *(_DWORD *)(a2 + 4) &= ~0x20000000u;
        v13 = *(_DWORD *)(a2 + 4) | 0x10000000;
      }
      *(_DWORD *)(a2 + 4) = v13;
    }
LABEL_27:
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcb(a1, a2, v9);
    if ( v6 )
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 64), 0LL, v6);
    if ( v7 )
      NtfsCleanupAttributeContext(v19, v30);
    return v8;
  }
}
