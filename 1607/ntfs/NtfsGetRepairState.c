/*
 * XREFs of NtfsGetRepairState @ 0x1C0041360
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRepairState(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v3; // r15
  unsigned __int32 v6; // edi
  __int64 v7; // r8
  _DWORD *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rbp
  int v13; // eax
  KIRQL v14; // al
  int v15; // edx
  __int64 v17; // [rsp+58h] [rbp+10h]

  v3 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v3 + 8) < 4u )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018263LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 3018264LL;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  v8 = (_DWORD *)*((_QWORD *)a2 + 3);
  if ( !v8 )
  {
    v6 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 3018277LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 3018278LL;
    goto LABEL_39;
  }
  v9 = *(_QWORD *)(v3 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v9 + 32);
    v12 = *(_QWORD *)(v10 + 176);
    if ( !v11 )
      goto LABEL_16;
    v13 = *(unsigned __int8 *)(v11 + 88);
  }
  else
  {
    v12 = v17;
    v13 = 1;
  }
  if ( v13 == 1 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018290LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 3018292LL;
    goto LABEL_39;
  }
LABEL_16:
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v12, a3);
  if ( (*(_DWORD *)(v12 + 4) & 1) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v12 + 2184));
    v6 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3018313LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 3018314LL;
    goto LABEL_39;
  }
  *v8 = 0;
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 5592));
  v15 = *(_DWORD *)(v12 + 5620);
  if ( (v15 & 2) == 0 || (dword_1C0078E70 & 0x4000) != 0 )
  {
    if ( (v15 & 0x200) != 0 )
      *v8 |= 0x10u;
  }
  else
  {
    *v8 |= 1u;
    if ( (*(_DWORD *)(v12 + 5620) & 0x20) != 0 )
      *v8 |= 2u;
    if ( (*(_DWORD *)(v12 + 5620) & 0x100) != 0 )
      *v8 |= 4u;
    if ( (*(_DWORD *)(v12 + 5620) & 8) != 0 )
      *v8 |= 8u;
  }
  if ( *(_DWORD *)(v3 + 8) < 8u )
  {
    *((_QWORD *)a2 + 7) = 4LL;
  }
  else
  {
    v8[1] = *(_DWORD *)(v12 + 5616);
    *((_QWORD *)a2 + 7) = 8LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 5592), v14);
  ExReleaseResourceLite((PERESOURCE)(v12 + 2184));
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
