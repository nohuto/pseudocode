/*
 * XREFs of NtfsPurgeKernelEA @ 0x1C0113210
 * Callers:
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00EFEA0 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003E3C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0004E84 (NtfsCreateMdlAndBuffer.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsMapExistingEas @ 0x1C00ACE50 (NtfsMapExistingEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsReplaceFileEas @ 0x1C0100C04 (NtfsReplaceFileEas.c)
 *     NtfsDeleteEa @ 0x1C018DB0C (NtfsDeleteEa.c)
 */

char __fastcall NtfsPurgeKernelEA(_QWORD *a1, __int64 a2)
{
  int v4; // edx
  char *v5; // r12
  char v6; // si
  char v7; // r15
  unsigned __int16 *v8; // rcx
  char *v9; // rsi
  BOOL v10; // eax
  unsigned int v11; // r15d
  unsigned int v12; // ecx
  unsigned int v13; // r14d
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  size_t v19; // [rsp+40h] [rbp-F8h]
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  int v21; // [rsp+60h] [rbp-D8h] BYREF
  unsigned __int16 v22; // [rsp+64h] [rbp-D4h]
  unsigned int v23; // [rsp+68h] [rbp-D0h]
  _DWORD Size[3]; // [rsp+6Ch] [rbp-CCh]
  ULONG v25; // [rsp+78h] [rbp-C0h] BYREF
  unsigned int v26; // [rsp+7Ch] [rbp-BCh]
  void *v27; // [rsp+80h] [rbp-B8h] BYREF
  char *v28; // [rsp+88h] [rbp-B0h]
  STRING String2; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v30[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v31; // [rsp+150h] [rbp+18h]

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
    v5 = 0LL;
    v27 = 0LL;
    v6 = 0;
    v7 = 0;
    v31 = 0;
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 5);
    if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
    {
      memset(v30, 0, 0x58uLL);
      v6 = 1;
      LODWORD(v19) = 0;
      if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, v19, (__int64)v30) )
      {
        v8 = (unsigned __int16 *)(v30[0] + *(unsigned __int16 *)(v30[0] + 20));
        v21 = *v8;
        v22 = v8[1];
        v23 = *((_DWORD *)v8 + 1);
        v9 = (char *)NtfsMapExistingEas((__int64)a1, a2, (__int64)&Bcb);
        *(_QWORD *)&Size[1] = v9;
        v10 = EvaluateCurrentState((_DWORD **)&g_Feature_2173667642_62799358_FeatureDescriptorDetails);
        v11 = Size[0];
        if ( v10 )
        {
          v12 = v23;
          if ( v23 > Size[0] )
            v12 = Size[0];
          v23 = v12;
        }
        v13 = 0;
        v26 = 0;
        v28 = v9;
        while ( v13 < v11 && *(_DWORD *)v9 )
        {
          if ( EvaluateCurrentState((_DWORD **)&g_Feature_2173667642_62799358_FeatureDescriptorDetails) )
          {
            if ( *(_DWORD *)v9 > v11 - v13 )
              break;
          }
          else if ( v13 + *(_DWORD *)v9 > v11 )
          {
            break;
          }
          v14 = (unsigned __int8)v9[5];
          if ( v14 + v13 + 8 > v11 )
          {
            v7 = v31;
            goto LABEL_32;
          }
          String2.Length = (unsigned __int8)v9[5];
          String2.MaximumLength = v14;
          String2.Buffer = v9 + 8;
          if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
          {
            if ( !v5 )
            {
              v25 = v11;
              NtfsCreateMdlAndBuffer((__int64)a1, v15, 3u, PagedPool, &v25, 0LL, &v27);
              v5 = (char *)v27;
              memmove(v27, *(const void **)&Size[1], v11);
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              *(_QWORD *)&Size[1] = v5;
              v9 = &v5[v13];
              v28 = v9;
            }
            NtfsDeleteEa(a1, &v21, v13);
            v31 = 1;
            v11 = Size[0];
          }
          else
          {
            v16 = *(unsigned int *)v9;
            v13 += v16;
            v26 = v13;
            v9 += v16;
            v28 = v9;
          }
        }
        v7 = v31;
        if ( v31 )
          NtfsReplaceFileEas(a1, a2, (__int16 *)&v21, 4);
        *(_DWORD *)(a2 + 4) &= ~0x20000000u;
        *(_DWORD *)(a2 + 4) |= 0x10000000u;
LABEL_32:
        v6 = 1;
      }
      else
      {
        *(_DWORD *)(a2 + 4) &= ~0x20000000u;
        *(_DWORD *)(a2 + 4) |= 0x10000000u;
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcb((__int64)a1, a2);
    if ( v5 )
      NtfsDeleteMdlAndBuffer(a1[8], 0LL, v5);
    if ( v6 )
      NtfsCleanupAttributeContext(v17, v30);
    return v7;
  }
}
