/*
 * XREFs of NtfsPurgeKernelEA @ 0x1C011268C
 * Callers:
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C0113204 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003DB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0004D30 (NtfsCreateMdlAndBuffer.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsReplaceFileEas @ 0x1C00AE6D0 (NtfsReplaceFileEas.c)
 *     NtfsMapExistingEas @ 0x1C00B3440 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteEa @ 0x1C0158FA8 (NtfsDeleteEa.c)
 */

char __fastcall NtfsPurgeKernelEA(_QWORD *a1, __int64 a2)
{
  int v4; // edx
  char *v6; // r14
  char v7; // r12
  char v8; // r15
  unsigned __int16 *v9; // rcx
  unsigned int v10; // r15d
  char *v11; // rsi
  int v12; // eax
  int v13; // edx
  __int64 v14; // rdx
  PVOID v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // esi
  __int64 v18; // rcx
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v20; // [rsp+60h] [rbp-D8h]
  void *v21; // [rsp+68h] [rbp-D0h] BYREF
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
    v21 = 0LL;
    v7 = 0;
    v8 = 0;
    v29 = 0;
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 5);
    if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
    {
      memset(v28, 0, 0x58uLL);
      v7 = 1;
      if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
      {
        v9 = (unsigned __int16 *)(v28[0] + *(unsigned __int16 *)(v28[0] + 20LL));
        v22 = *v9;
        v23 = v9[1];
        v24 = *((_DWORD *)v9 + 1);
        *(_QWORD *)&Size[1] = NtfsMapExistingEas((__int64)a1, a2, (__int64)&Bcb, (int)Size);
        v10 = 0;
        v20 = 0;
        v11 = *(char **)&Size[1];
        v26 = *(char **)&Size[1];
        while ( v10 < Size[0] && *(_DWORD *)v11 && *(_DWORD *)v11 + v10 <= Size[0] )
        {
          v13 = (unsigned __int8)v11[5];
          if ( v13 + v10 + 8 > Size[0] )
          {
            v8 = v29;
            goto LABEL_27;
          }
          String2.Length = (unsigned __int8)v11[5];
          String2.MaximumLength = v13;
          String2.Buffer = v11 + 8;
          if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
          {
            if ( !v6 )
            {
              v17 = Size[0];
              v30 = Size[0];
              NtfsCreateMdlAndBuffer((__int64)a1, v14, 3u, PagedPool, &v30, 0LL, &v21);
              v6 = (char *)v21;
              memmove(v21, *(const void **)&Size[1], v17);
              v15 = Bcb;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              *(_QWORD *)&Size[1] = v6;
              v11 = &v6[v10];
              v26 = v11;
            }
            NtfsDeleteEa(v15, &v22, v10);
            v29 = 1;
          }
          else
          {
            v16 = *(unsigned int *)v11;
            v10 += v16;
            v20 = v10;
            v11 += v16;
            v26 = v11;
          }
        }
        v8 = v29;
        if ( v29 )
          NtfsReplaceFileEas(a1, a2, (__int64)&v22, 4);
        *(_DWORD *)(a2 + 4) &= ~0x20000000u;
        v12 = *(_DWORD *)(a2 + 4) | 0x10000000;
      }
      else
      {
        *(_DWORD *)(a2 + 4) &= ~0x20000000u;
        v12 = *(_DWORD *)(a2 + 4) | 0x10000000;
      }
      *(_DWORD *)(a2 + 4) = v12;
    }
LABEL_27:
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcb((__int64)a1, a2);
    if ( v6 )
      NtfsDeleteMdlAndBuffer(a1[8], 0LL, v6);
    if ( v7 )
      NtfsCleanupAttributeContext(v18, v28);
    return v8;
  }
}
