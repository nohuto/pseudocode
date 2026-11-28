/*
 * XREFs of NtfsQueryPersistentVolumeState @ 0x1C019B2C8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsGetVolumeInformation @ 0x1C0147CF8 (NtfsGetVolumeInformation.c)
 */

__int64 __fastcall NtfsQueryPersistentVolumeState(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // rbx
  unsigned __int32 v12; // ebx
  __int64 v13; // r8
  __int16 v14; // r15
  __int16 v15; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+18h]
  struct _ERESOURCE *v17; // [rsp+88h] [rbp+20h]

  v15 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    v17 = (struct _ERESOURCE *)v7;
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
    v7 = (__int64)v17;
  }
  v10 = *((_QWORD *)a2 + 3);
  if ( v9 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1212388LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1212389LL);
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u || *(_DWORD *)(v4 + 8) < 0x10u )
  {
    v12 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1212399LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1212400LL;
    goto LABEL_60;
  }
  if ( *(_DWORD *)(v10 + 8) != 1 )
  {
    v12 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1212405LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1212406LL;
LABEL_60:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( (*(_WORD *)(v8 + 104) & 0x200) == 0 )
  {
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1212415LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1212416LL;
    goto LABEL_60;
  }
  NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v7, 1);
  if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 0x17F) != 0 )
    {
      v14 = *(_DWORD *)(v10 + 4);
      *(_QWORD *)v10 = 0LL;
      *(_QWORD *)(v10 + 8) = 0LL;
      NtfsGetVolumeInformation(a1, v7, 0LL, &v15);
      if ( (v14 & 1) != 0 )
      {
        if ( (v15 & 0x80u) == 0 )
          *(_DWORD *)v10 &= ~1u;
        else
          *(_DWORD *)v10 |= 1u;
      }
      if ( (v14 & 2) != 0 )
      {
        if ( (v15 & 0x800) != 0 )
          *(_DWORD *)v10 |= 2u;
        else
          *(_DWORD *)v10 &= ~2u;
      }
      if ( (v14 & 0x10) != 0 )
      {
        if ( (v15 & 0x2000) != 0 )
          *(_DWORD *)v10 |= 0x10u;
        else
          *(_DWORD *)v10 &= ~0x10u;
      }
      if ( (v14 & 0x100) != 0 )
      {
        if ( (v15 & 0x400) != 0 )
          *(_DWORD *)v10 |= 0x100u;
        else
          *(_DWORD *)v10 &= ~0x100u;
      }
      *((_QWORD *)a2 + 7) = 16LL;
      v16 = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1212443LL);
      v16 = -1073741811;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1212430LL);
    v16 = -1073741202;
  }
  ExReleaseResourceLite(v17 + 21);
  if ( NtfsStatusDebugFlags && v16 )
    NtfsStatusTraceAndDebugInternal(a1, v16, 1212522LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, v16, 1u, (v16 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v16 )
    NtfsStatusTraceAndDebugInternal(0LL, v16, 1212524LL);
  return v16;
}
