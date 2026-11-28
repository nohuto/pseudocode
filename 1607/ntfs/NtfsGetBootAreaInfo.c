/*
 * XREFs of NtfsGetBootAreaInfo @ 0x1C0196718
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetBootAreaInfo(__int64 a1, _IRP *a2)
{
  __int64 v4; // rax
  unsigned int v5; // edx
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // ecx
  unsigned __int32 v12; // ebx
  __int64 v13; // r8
  char v15; // [rsp+30h] [rbp-28h]
  unsigned __int32 v16; // [rsp+68h] [rbp+10h]
  __int64 v17; // [rsp+70h] [rbp+18h]

  v15 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 8);
  v6 = *((_QWORD *)a2 + 3);
  v7 = *(_QWORD *)(v4 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v17 = v9;
    v10 = *(_QWORD *)(v7 + 32);
    if ( !v10 )
    {
LABEL_6:
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1196414LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 1196415LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      return v12;
    }
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v11 = 1;
    v9 = v17;
  }
  if ( v11 != 4 )
    goto LABEL_6;
  if ( v5 < 0x18 )
  {
    v12 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1196420LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1196421LL;
    goto LABEL_10;
  }
  if ( (*(_WORD *)(v10 + 104) & 0x200) != 0 )
  {
    NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v9, 1);
    v15 = 1;
    if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
    {
      *(_DWORD *)v6 = 2;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v9 + 424) - 1LL;
      *((_QWORD *)a2 + 7) = 24LL;
      v16 = 0;
      goto LABEL_27;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1196445LL);
    v16 = -1073741202;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1196432LL);
    v16 = -1073741790;
  }
  v9 = v17;
LABEL_27:
  if ( v15 )
    ExReleaseResourceLite((PERESOURCE)(v9 + 2184));
  if ( NtfsStatusDebugFlags && v16 )
    NtfsStatusTraceAndDebugInternal(a1, v16, 1196483LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, v16, 1u, (v16 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v16 )
    NtfsStatusTraceAndDebugInternal(0LL, v16, 1196485LL);
  return v16;
}
