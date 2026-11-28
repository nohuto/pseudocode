/*
 * XREFs of NtfsSetPersistentVolumeState @ 0x1C01A71CC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00219D8 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetPersistentVolumeState(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // ecx
  _DWORD *v12; // rsi
  unsigned __int32 v14; // ebx
  int v15; // r8d
  int v16; // eax
  int v17; // eax
  unsigned __int16 v18; // r9
  __int64 v19; // r9
  NTSTATUS v20; // [rsp+68h] [rbp+10h]
  __int64 v21; // [rsp+70h] [rbp+18h]

  v6 = a2[23];
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v21 = v9;
    v10 = *(_QWORD *)(v7 + 32);
    if ( v10 )
      v11 = *(unsigned __int8 *)(v10 + 88);
    else
      v11 = 5;
  }
  else
  {
    v10 = 0LL;
    v11 = 1;
    v9 = v21;
  }
  v12 = (_DWORD *)a2[3];
  if ( v11 != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1211295);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1211296);
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v6 + 16) < 0x10u )
  {
    v14 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1211305);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v15 = 1211306;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  if ( v12[2] != 1 )
  {
    v14 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1211311);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v15 = 1211312;
    goto LABEL_17;
  }
  if ( (*(_WORD *)(v10 + 104) & 0x200) == 0 )
  {
    v14 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1211321);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v15 = 1211322;
    goto LABEL_17;
  }
  NtfsAcquireExclusiveVcb(a1, v9, 1);
  v16 = *(_DWORD *)(v9 + 4);
  if ( (v16 & 1) != 0 )
  {
    if ( (v16 & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 1211342);
      v20 = -1073741662;
    }
    else if ( (v16 & 0x20) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 1211348);
      v20 = -1073741431;
    }
    else
    {
      v17 = v12[1];
      if ( (v17 & 0x1F) != 0 )
      {
        if ( (v17 & 1) != 0 )
        {
          if ( dword_1C0073C50 != 2 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741410, 1211401);
            v20 = -1073741410;
            goto LABEL_71;
          }
          if ( (*v12 & 1) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v9, 0x80u, 0x80u, 0, 0LL);
            *(_DWORD *)(v9 + 4) |= 0x80000000;
            FsRtlDeleteTunnelCache((TUNNEL *)(v9 + 4664));
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v9, 0x80u, 0, 0, 0LL);
            *(_DWORD *)(v9 + 4) &= ~0x80000000;
          }
        }
        if ( (v12[1] & 2) != 0 )
        {
          if ( (*v12 & 2) != 0 )
            v18 = 2048;
          else
            v18 = 0;
          NtfsSetVolumeInformationFlags(a1, v9, 0x800u, v18, 0, 0LL);
        }
        if ( (v12[1] & 4) != 0 )
        {
          if ( (*v12 & 4) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v9, 0x400u, 0x400u, 0, 0LL);
            *(_DWORD *)(v9 + 24) |= 0x1000u;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v9, 0x400u, 0, 0, 0LL);
            *(_DWORD *)(v9 + 24) &= ~0x1000u;
          }
        }
        if ( (v12[1] & 8) != 0 )
        {
          if ( (*v12 & 8) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v9, 0x1000u, 0x1000u, 0, 0LL);
            *(_DWORD *)(v9 + 24) |= 0x2000u;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v9, 0x1000u, 0, 0, 0LL);
            *(_DWORD *)(v9 + 24) &= ~0x2000u;
          }
        }
        if ( (v12[1] & 0x10) != 0 )
        {
          if ( (*v12 & 0x10) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v9, 0x2000u, 0x2000u, 0, 0LL);
            *(_DWORD *)(v9 + 24) |= 0x4000u;
            *(_DWORD *)(v9 + 8180) &= 0xFFFFFFF8;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v9, 0x2000u, 0, 0, 0LL);
            *(_DWORD *)(v9 + 24) &= ~0x4000u;
            *(_DWORD *)(v9 + 8180) |= *(_DWORD *)(v9 + 8184);
          }
        }
        a2[7] = 0LL;
        v20 = 0;
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1211359);
        v20 = -1073741811;
      }
    }
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1211336);
    v20 = -1073741202;
  }
LABEL_71:
  ExReleaseResourceLite((PERESOURCE)(v21 + 2176));
  if ( (_BYTE)NtfsStatusDebugFlags && v20 )
    NtfsStatusTraceAndDebugInternal(a1, v20, 1211493);
  LOBYTE(v19) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v20, v19, v20 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v20 )
    NtfsStatusTraceAndDebugInternal(0LL, v20, 1211495);
  return (unsigned int)v20;
}
