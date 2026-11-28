/*
 * XREFs of NtfsPurgeKernelEA @ 0x1C0103B5C
 * Callers:
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00ABAA4 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C000338C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00042F4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapExistingEas @ 0x1C0096628 (NtfsMapExistingEas.c)
 *     NtfsReplaceFileEas @ 0x1C009AC48 (NtfsReplaceFileEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteEa @ 0x1C0194858 (NtfsDeleteEa.c)
 */

char __fastcall NtfsPurgeKernelEA(__int64 a1, __int64 a2)
{
  int v4; // edx
  char *v6; // r14
  char v7; // r12
  char v8; // r15
  int v9; // eax
  unsigned __int16 *v10; // rcx
  unsigned int v11; // r15d
  char *v12; // rsi
  int v13; // edx
  __int64 v14; // rdx
  PVOID v15; // rcx
  unsigned int v16; // esi
  __int64 v17; // rax
  __int64 v18; // rcx
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  void *v20; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v21; // [rsp+68h] [rbp-D0h]
  int v22; // [rsp+70h] [rbp-C8h] BYREF
  unsigned __int16 v23; // [rsp+74h] [rbp-C4h]
  int v24; // [rsp+78h] [rbp-C0h]
  _DWORD Size[3]; // [rsp+7Ch] [rbp-BCh] BYREF
  char *v26; // [rsp+88h] [rbp-B0h]
  STRING String2; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD v28[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v29; // [rsp+150h] [rbp+18h]
  ULONG v30; // [rsp+158h] [rbp+20h] BYREF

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
    v20 = 0LL;
    v7 = 0;
    v8 = 0;
    v29 = 0;
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 5);
    if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
    {
      memset(v28, 0, 0x58uLL);
      v7 = 1;
      if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
      {
        v10 = (unsigned __int16 *)(v28[0] + *(unsigned __int16 *)(v28[0] + 20LL));
        v22 = *v10;
        v23 = v10[1];
        v24 = *((_DWORD *)v10 + 1);
        *(_QWORD *)&Size[1] = NtfsMapExistingEas(a1, a2, (__int64)&Bcb, (int)Size);
        v11 = 0;
        v21 = 0;
        v12 = *(char **)&Size[1];
        v26 = *(char **)&Size[1];
        while ( v11 < Size[0] && *(_DWORD *)v12 && *(_DWORD *)v12 + v11 <= Size[0] )
        {
          v13 = (unsigned __int8)v12[5];
          if ( v13 + v11 + 8 > Size[0] )
          {
            v8 = v29;
            goto LABEL_27;
          }
          String2.Length = (unsigned __int8)v12[5];
          String2.MaximumLength = v13;
          String2.Buffer = v12 + 8;
          if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
          {
            if ( !v6 )
            {
              v16 = Size[0];
              v30 = Size[0];
              NtfsCreateMdlAndBuffer(a1, v14, 3u, PagedPool, &v30, 0LL, &v20);
              v6 = (char *)v20;
              memmove(v20, *(const void **)&Size[1], v16);
              v15 = Bcb;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              *(_QWORD *)&Size[1] = v6;
              v12 = &v6[v11];
              v26 = v12;
            }
            NtfsDeleteEa(v15, &v22, v11);
            v29 = 1;
          }
          else
          {
            v17 = *(unsigned int *)v12;
            v11 += v17;
            v21 = v11;
            v12 += v17;
            v26 = v12;
          }
        }
        v8 = v29;
        if ( v29 )
          NtfsReplaceFileEas(a1, a2, (__int16 *)&v22, 4);
        *(_DWORD *)(a2 + 4) &= ~0x20000000u;
        v9 = *(_DWORD *)(a2 + 4) | 0x10000000;
      }
      else
      {
        *(_DWORD *)(a2 + 4) &= ~0x20000000u;
        v9 = *(_DWORD *)(a2 + 4) | 0x10000000;
      }
      *(_DWORD *)(a2 + 4) = v9;
    }
LABEL_27:
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcb(a1, a2);
    if ( v6 )
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 64), 0LL, v6);
    if ( v7 )
      NtfsCleanupAttributeContext(v18, v28);
    return v8;
  }
}
