/*
 * XREFs of NtfsGetRepairState @ 0x1C0043DA4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRepairState(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  unsigned __int32 v7; // edi
  __int64 v8; // r8
  _DWORD *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rbp
  int v14; // eax
  __int64 v15; // r9
  KIRQL v16; // al
  int v17; // edx
  __int64 v18; // r9
  __int64 v20; // [rsp+58h] [rbp+10h]

  v4 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v4 + 8) < 4u )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018253LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 3018254LL;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v9 = (_DWORD *)*((_QWORD *)a2 + 3);
  if ( !v9 )
  {
    v7 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 3018267LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 3018268LL;
    goto LABEL_39;
  }
  v10 = *(_QWORD *)(v4 + 48);
  v11 = *(_QWORD *)(v10 + 24);
  if ( v11 )
  {
    v12 = *(_QWORD *)(v10 + 32);
    v13 = *(_QWORD *)(v11 + 176);
    if ( !v12 )
      goto LABEL_16;
    v14 = *(unsigned __int8 *)(v12 + 88);
  }
  else
  {
    v13 = v20;
    v14 = 1;
  }
  if ( v14 == 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018280LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 3018282LL;
    goto LABEL_39;
  }
LABEL_16:
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v13, a3);
  if ( (*(_DWORD *)(v13 + 4) & 1) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v13 + 2232));
    v7 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3018303LL);
    LOBYTE(v15) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v15, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 3018304LL;
    goto LABEL_39;
  }
  *v9 = 0;
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 5640));
  v17 = *(_DWORD *)(v13 + 5668);
  if ( (v17 & 2) == 0 || (dword_1C007F1D0 & 0x4000) != 0 )
  {
    if ( (v17 & 0x200) != 0 )
      *v9 |= 0x10u;
  }
  else
  {
    *v9 |= 1u;
    if ( (*(_DWORD *)(v13 + 5668) & 0x20) != 0 )
      *v9 |= 2u;
    if ( (*(_DWORD *)(v13 + 5668) & 0x100) != 0 )
      *v9 |= 4u;
    if ( (*(_DWORD *)(v13 + 5668) & 8) != 0 )
      *v9 |= 8u;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
  {
    *((_QWORD *)a2 + 7) = 4LL;
  }
  else
  {
    v9[1] = *(_DWORD *)(v13 + 5664);
    *((_QWORD *)a2 + 7) = 8LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5640), v16);
  ExReleaseResourceLite((PERESOURCE)(v13 + 2232));
  LOBYTE(v18) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v18, 1);
  return 0LL;
}
