/*
 * XREFs of NtfsGetRepairState @ 0x1C0047774
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRepairState(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  unsigned int v7; // edi
  __int64 v8; // r8
  _DWORD *v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r14
  __int64 v13; // r9
  KIRQL v14; // al
  int v15; // edx
  __int64 v16; // r9
  _QWORD v18[7]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v19; // [rsp+88h] [rbp+10h] BYREF
  char v20; // [rsp+90h] [rbp+18h] BYREF
  char v21; // [rsp+98h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v4 + 8) < 4u )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018253LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 3018254LL;
LABEL_35:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v9 = (_DWORD *)*((_QWORD *)a2 + 3);
  if ( !v9 )
  {
    v7 = -1073741592;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3018267LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 3018268LL;
    goto LABEL_35;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v19, v18, (__int64)&v21, (__int64)&v20, 0) == 1 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018280LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v11, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 3018282LL;
    goto LABEL_35;
  }
  v12 = v19;
  LOBYTE(v10) = 1;
  NtfsAcquireSharedVcb(a1, v19, v10);
  if ( (*(_DWORD *)(v12 + 4) & 1) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v12 + 2232));
    v7 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3018303LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v13, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 3018304LL;
    goto LABEL_35;
  }
  *v9 = 0;
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 5576));
  v15 = *(_DWORD *)(v12 + 5604);
  if ( (v15 & 2) == 0 || (dword_1C00841F0 & 0x4000) != 0 )
  {
    if ( (v15 & 0x200) != 0 )
      *v9 |= 0x10u;
  }
  else
  {
    *v9 |= 1u;
    if ( (*(_DWORD *)(v12 + 5604) & 0x20) != 0 )
      *v9 |= 2u;
    if ( (*(_DWORD *)(v12 + 5604) & 0x100) != 0 )
      *v9 |= 4u;
    if ( (*(_DWORD *)(v12 + 5604) & 8) != 0 )
      *v9 |= 8u;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
  {
    *((_QWORD *)a2 + 7) = 4LL;
  }
  else
  {
    v9[1] = *(_DWORD *)(v12 + 5600);
    *((_QWORD *)a2 + 7) = 8LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 5576), v14);
  ExReleaseResourceLite((PERESOURCE)(v12 + 2232));
  LOBYTE(v16) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v16, 1);
  return 0LL;
}
