/*
 * XREFs of NtfsGetRepairState @ 0x1C0041410
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRepairState(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  unsigned __int32 v7; // edi
  int v8; // r8d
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

  v4 = a2[23];
  if ( *(_DWORD *)(v4 + 8) < 4u )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018253);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 3018254;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v9 = (_DWORD *)a2[3];
  if ( !v9 )
  {
    v7 = -1073741592;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741592, 3018267);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 3018268;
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018280);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 3018282;
    goto LABEL_39;
  }
LABEL_16:
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v13, a3);
  if ( (*(_DWORD *)(v13 + 4) & 1) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v13 + 2176));
    v7 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3018303);
    LOBYTE(v15) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, v15, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 3018304;
    goto LABEL_39;
  }
  *v9 = 0;
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 5584));
  v17 = *(_DWORD *)(v13 + 5612);
  if ( (v17 & 2) == 0 || (dword_1C0073F50 & 0x4000) != 0 )
  {
    if ( (v17 & 0x200) != 0 )
      *v9 |= 0x10u;
  }
  else
  {
    *v9 |= 1u;
    if ( (*(_DWORD *)(v13 + 5612) & 0x20) != 0 )
      *v9 |= 2u;
    if ( (*(_DWORD *)(v13 + 5612) & 0x100) != 0 )
      *v9 |= 4u;
    if ( (*(_DWORD *)(v13 + 5612) & 8) != 0 )
      *v9 |= 8u;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
  {
    a2[7] = 4LL;
  }
  else
  {
    v9[1] = *(_DWORD *)(v13 + 5608);
    a2[7] = 8LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5584), v16);
  ExReleaseResourceLite((PERESOURCE)(v13 + 2176));
  LOBYTE(v18) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, v18, 1);
  return 0LL;
}
