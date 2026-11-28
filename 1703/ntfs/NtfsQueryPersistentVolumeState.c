/*
 * XREFs of NtfsQueryPersistentVolumeState @ 0x1C01560C0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsGetVolumeInformation @ 0x1C013C874 (NtfsGetVolumeInformation.c)
 */

__int64 __fastcall NtfsQueryPersistentVolumeState(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // r9
  __int64 v11; // rbx
  __int16 v12; // r15
  __int64 v13; // r9
  unsigned __int32 v15; // ebx
  __int64 v16; // r8
  __int16 v17; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v18; // [rsp+80h] [rbp+18h]
  __int64 v19; // [rsp+88h] [rbp+20h]

  v17 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    v19 = v7;
    v8 = *(_QWORD *)(v5 + 32);
    if ( v8 )
      v9 = *(unsigned __int8 *)(v8 + 88);
    else
      v9 = 5;
  }
  else
  {
    v8 = 0LL;
    v9 = 1;
    v7 = v19;
  }
  v10 = *(unsigned int *)(v4 + 8);
  v11 = *((_QWORD *)a2 + 3);
  if ( v9 == 4 )
  {
    if ( *(_DWORD *)(v4 + 16) < 0x10u || (unsigned int)v10 < 0x10 )
    {
      v15 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1212738LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v15;
      v16 = 1212739LL;
    }
    else if ( *(_DWORD *)(v11 + 8) == 1 )
    {
      if ( (*(_WORD *)(v8 + 104) & 0x200) != 0 )
      {
        NtfsAcquireSharedVcb(a1, v7, 1);
        if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
        {
          if ( (*(_DWORD *)(v11 + 4) & 0x17F) != 0 )
          {
            v12 = *(_DWORD *)(v11 + 4);
            *(_QWORD *)v11 = 0LL;
            *(_QWORD *)(v11 + 8) = 0LL;
            NtfsGetVolumeInformation(a1, v7, 0LL, &v17);
            if ( (v12 & 1) != 0 )
            {
              if ( (v17 & 0x80u) == 0 )
                *(_DWORD *)v11 &= ~1u;
              else
                *(_DWORD *)v11 |= 1u;
            }
            if ( (v12 & 2) != 0 )
            {
              if ( (v17 & 0x800) != 0 )
                *(_DWORD *)v11 |= 2u;
              else
                *(_DWORD *)v11 &= ~2u;
            }
            if ( (v12 & 0x10) != 0 )
            {
              if ( (v17 & 0x2000) != 0 )
                *(_DWORD *)v11 |= 0x10u;
              else
                *(_DWORD *)v11 &= ~0x10u;
            }
            if ( (v12 & 0x100) != 0 )
            {
              if ( (v17 & 0x400) != 0 )
                *(_DWORD *)v11 |= 0x100u;
              else
                *(_DWORD *)v11 &= ~0x100u;
            }
            *((_QWORD *)a2 + 7) = 16LL;
            v18 = 0;
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1212782LL);
            v18 = -1073741811;
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1212769LL);
          v18 = -1073741202;
        }
        ExReleaseResourceLite((PERESOURCE)(v19 + 2232));
        if ( NtfsStatusDebugFlags && v18 )
          NtfsStatusTraceAndDebugInternal(a1, v18, 1212861LL);
        LOBYTE(v13) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v18, v13, (v18 & 0x80000000) == 0);
        if ( NtfsStatusDebugFlags )
        {
          if ( v18 )
            NtfsStatusTraceAndDebugInternal(0LL, v18, 1212863LL);
        }
        return v18;
      }
      v15 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1212754LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v15;
      v16 = 1212755LL;
    }
    else
    {
      v15 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1212744LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v15;
      v16 = 1212745LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
    return v15;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1212727LL);
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1212728LL);
  return 3221225485LL;
}
