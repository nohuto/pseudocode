/*
 * XREFs of NtfsInitiateRepair @ 0x1C0044040
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01A6AC8 (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01A6BA0 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSpotFixCorruption @ 0x1C01A813C (NtfsSpotFixCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C01A8728 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01A8F6C (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsInitiateRepair(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  char v5; // r12
  int v6; // r15d
  __int64 v7; // r14
  __int64 v8; // r9
  unsigned __int32 v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  KIRQL v21; // al
  __int64 v22; // r13
  char *v23; // r14
  __int64 v24; // r9
  __int64 v25; // r9
  int fixed; // [rsp+30h] [rbp-88h]
  __int64 v27; // [rsp+38h] [rbp-80h]
  __int128 v28; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v29[8]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v30[2]; // [rsp+58h] [rbp-60h] BYREF
  char v31; // [rsp+68h] [rbp-50h] BYREF

  v30[1] = a1;
  v4 = 0LL;
  v27 = 0LL;
  v5 = 0;
  v6 = 0;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(unsigned int *)(v7 + 16);
  if ( (unsigned int)v8 >= 8 )
  {
    if ( (_DWORD)v8 == 8 && *(_DWORD *)(v7 + 8) )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018744LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 3018745LL;
      goto LABEL_85;
    }
    if ( (unsigned int)(v8 - 9) <= 0x16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018757LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 3018758LL;
      goto LABEL_85;
    }
    if ( (_DWORD)v8 == 8 )
    {
      v30[0] = **(_QWORD **)(a2 + 24);
      fixed = NtfsAttachCorruption_BadFRS(a1, 0, 3018777, 8, (__int64)v30, 0LL);
      if ( fixed < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, fixed, 3018784LL);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)fixed;
        v13 = 3018785LL;
LABEL_23:
        NtfsStatusTraceAndDebugInternal(0LL, fixed, v13);
        return (unsigned int)fixed;
      }
      v5 = 1;
    }
    else
    {
      v6 = *(_DWORD *)(v7 + 8);
      if ( (unsigned int)(v6 - 1) <= 0x1E )
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018803LL);
        LOBYTE(v8) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 3018804LL;
        goto LABEL_85;
      }
      fixed = NtfsInitializeCorruptionReference(&v28, *(_QWORD *)(a2 + 24), 0LL, v8, 1);
      if ( fixed < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, fixed, 3018819LL);
        LOBYTE(v15) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, v15, 0);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)fixed;
        v13 = 3018820LL;
        goto LABEL_23;
      }
      if ( !(unsigned __int8)NtfsIsCorruptionRecordWellFormed(v28, (char *)&v28 + 12, v29) )
      {
        NtfsUninitializeCorruptionReference(&v28);
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018829LL);
        LOBYTE(v16) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v16, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 3018830LL;
        goto LABEL_85;
      }
      *(_OWORD *)(a1 + 328) = v28;
    }
    v17 = *(_QWORD *)(v7 + 48);
    v18 = *(_QWORD *)(v17 + 24);
    if ( v18 )
    {
      v4 = *(_QWORD *)(v18 + 176);
      v27 = v4;
      v19 = *(_QWORD *)(v17 + 32);
    }
    else
    {
      v19 = 0LL;
    }
    if ( !v19 || (*(_WORD *)(v19 + 104) & 0x200) == 0 )
    {
      NtfsUninitializeCorruptionReference(a1 + 328);
      v9 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 3018847LL);
      LOBYTE(v25) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v25, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 3018848LL;
      goto LABEL_85;
    }
    LOBYTE(v11) = 1;
    NtfsAcquireSharedVcb(a1, v4, v11);
    v20 = *(_DWORD *)(v4 + 4);
    if ( (v20 & 1) != 0 )
    {
      if ( (v20 & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 3018869LL);
        fixed = -1073741662;
      }
      else
      {
        v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 5640));
        if ( !v5 || ((*(_DWORD *)(v4 + 5668) & 3) != 0 || *(_DWORD *)(v4 + 5664)) && (dword_1C007F1D0 & 0x4000) == 0 )
        {
          v22 = *(_QWORD *)(a1 + 328);
          KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 5640), v21);
          if ( (*(_BYTE *)(v22 + 2) & 4) != 0 && *(_WORD *)(v22 + 24) >= 3u )
            NtfsTestCorruptionLru(*(_QWORD *)(a1 + 64), a1 + 328);
          NtfsAttachRepairInfoPriv(a1, 2048, 0LL, (_LIST_ENTRY *)0x25002E10AELL);
          if ( *(_QWORD *)(a1 + 344) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3018969LL);
            NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3018969LL);
          }
          if ( v6 )
            v23 = *(char **)(a2 + 24);
          else
            v23 = &v31;
          memset(v23, 0, 0x20uLL);
          if ( (*(_BYTE *)(v22 + 2) & 4) != 0 )
          {
            fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 64), a1 + 328, v23 + 16);
            *((_DWORD *)v23 + 6) = 1073743879;
          }
          else
          {
            *((_DWORD *)v23 + 6) = -1073739768;
          }
          *(_QWORD *)v23 |= 0x40uLL;
          *(_QWORD *)(a2 + 56) = v6 != 0 ? 0x20 : 0;
          goto LABEL_74;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 5640), v21);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 3018881LL);
        fixed = -1073739776;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 3018861LL);
      fixed = -1073741202;
    }
    v4 = v27;
LABEL_74:
    ExReleaseResourceLite((PERESOURCE)(v4 + 2232));
    NtfsUninitializeCorruptionReference(a1 + 328);
    if ( NtfsStatusDebugFlags && fixed )
      NtfsStatusTraceAndDebugInternal(a1, fixed, 3018982LL);
    v9 = fixed;
    LOBYTE(v24) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, v24, fixed >= 0);
    return v9;
  }
  v9 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018733LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
  if ( !NtfsStatusDebugFlags )
    return v9;
  v10 = 3018734LL;
LABEL_85:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
