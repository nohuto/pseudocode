/*
 * XREFs of NtfsInitiateRepair @ 0x1C00416A8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01904E8 (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01905BC (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSpotFixCorruption @ 0x1C0191AF8 (NtfsSpotFixCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C01920E4 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0192904 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsInitiateRepair(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  char v6; // r12
  int v7; // r13d
  __int64 v8; // r15
  __int64 v9; // r9
  unsigned __int32 v10; // edi
  int v11; // r8d
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // r8d
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  KIRQL v22; // al
  __int64 v23; // r12
  char *v24; // r15
  __int64 v25; // r9
  __int64 v26; // r9
  NTSTATUS fixed; // [rsp+30h] [rbp-88h]
  __int64 v28; // [rsp+38h] [rbp-80h]
  __int128 v29; // [rsp+40h] [rbp-78h] BYREF
  __int64 v30; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v31[8]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v32; // [rsp+60h] [rbp-58h]
  char v33; // [rsp+68h] [rbp-50h] BYREF

  v32 = a1;
  v4 = 0;
  v5 = 0LL;
  v28 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(unsigned int *)(v8 + 16);
  if ( (unsigned int)v9 >= 8 )
  {
    if ( (_DWORD)v9 == 8 && *(_DWORD *)(v8 + 8) )
    {
      v10 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018744);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 3018745;
      goto LABEL_85;
    }
    if ( (unsigned int)(v9 - 9) <= 0x16 )
    {
      v10 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018757);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 3018758;
      goto LABEL_85;
    }
    if ( (_DWORD)v9 == 8 )
    {
      v30 = **(_QWORD **)(a2 + 24);
      fixed = NtfsAttachCorruption_BadFRS(a1, 0, 3018777, 8, (__int64)&v30, 0LL);
      if ( fixed < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, fixed, 3018784);
        LOBYTE(v13) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, fixed, v13, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return (unsigned int)fixed;
        v14 = 3018785;
LABEL_23:
        NtfsStatusTraceAndDebugInternal(0LL, fixed, v14);
        return (unsigned int)fixed;
      }
      v6 = 1;
    }
    else
    {
      v7 = *(_DWORD *)(v8 + 8);
      if ( (unsigned int)(v7 - 1) <= 0x1E )
      {
        v10 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018803);
        LOBYTE(v9) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v10;
        v11 = 3018804;
        goto LABEL_85;
      }
      fixed = NtfsInitializeCorruptionReference(&v29, *(_QWORD *)(a2 + 24), 0LL, v9, 1);
      if ( fixed < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, fixed, 3018819);
        LOBYTE(v16) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, fixed, v16, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return (unsigned int)fixed;
        v14 = 3018820;
        goto LABEL_23;
      }
      if ( !(unsigned __int8)NtfsIsCorruptionRecordWellFormed(v29, (char *)&v29 + 12, v31) )
      {
        NtfsUninitializeCorruptionReference(&v29);
        v10 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018829);
        LOBYTE(v17) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v17, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v10;
        v11 = 3018830;
        goto LABEL_85;
      }
      *(_OWORD *)(a1 + 328) = v29;
    }
    v18 = *(_QWORD *)(v8 + 48);
    v19 = *(_QWORD *)(v18 + 24);
    if ( v19 )
    {
      v5 = *(_QWORD *)(v19 + 176);
      v28 = v5;
      v20 = *(_QWORD *)(v18 + 32);
    }
    else
    {
      v20 = 0LL;
    }
    if ( !v20 || (*(_WORD *)(v20 + 104) & 0x200) == 0 )
    {
      NtfsUninitializeCorruptionReference(a1 + 328);
      v10 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741790, 3018847);
      LOBYTE(v26) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v26, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 3018848;
      goto LABEL_85;
    }
    LOBYTE(v12) = 1;
    NtfsAcquireSharedVcb(a1, v5, v12);
    v21 = *(_DWORD *)(v5 + 4);
    if ( (v21 & 1) != 0 )
    {
      if ( (v21 & 0x2000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 3018869);
        fixed = -1073741662;
      }
      else
      {
        v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 5584));
        if ( !v6 || ((*(_DWORD *)(v5 + 5612) & 3) != 0 || *(_DWORD *)(v5 + 5608)) && (dword_1C0073F50 & 0x4000) == 0 )
        {
          v23 = *(_QWORD *)(a1 + 328);
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5584), v22);
          if ( (*(_BYTE *)(v23 + 2) & 4) != 0 && *(_WORD *)(v23 + 24) >= 3u )
            NtfsTestCorruptionLru(*(_QWORD *)(a1 + 64), a1 + 328);
          NtfsAttachRepairInfoPriv(a1, 2048, 0LL, (_LIST_ENTRY *)0x25002E10AELL);
          if ( *(_QWORD *)(a1 + 344) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3018969);
            NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3018969LL);
          }
          if ( v7 )
            v24 = *(char **)(a2 + 24);
          else
            v24 = &v33;
          memset(v24, 0, 0x20uLL);
          if ( (*(_BYTE *)(v23 + 2) & 4) != 0 )
          {
            fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 64), a1 + 328, v24 + 16);
            *((_DWORD *)v24 + 6) = 1073743879;
          }
          else
          {
            *((_DWORD *)v24 + 6) = -1073739768;
          }
          *(_QWORD *)v24 |= 0x40uLL;
          *(_QWORD *)(a2 + 56) = v7 != 0 ? 0x20 : 0;
          goto LABEL_74;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5584), v22);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073739776, 3018881);
        fixed = -1073739776;
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 3018861);
      fixed = -1073741202;
    }
    v5 = v28;
LABEL_74:
    ExReleaseResourceLite((PERESOURCE)(v5 + 2176));
    NtfsUninitializeCorruptionReference(a1 + 328);
    if ( (_BYTE)NtfsStatusDebugFlags && fixed )
      NtfsStatusTraceAndDebugInternal(a1, fixed, 3018982);
    v10 = fixed;
    LOBYTE(v4) = fixed >= 0;
    LOBYTE(v25) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, fixed, v25, v4);
    return v10;
  }
  v10 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018733);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return v10;
  v11 = 3018734;
LABEL_85:
  NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
  return v10;
}
