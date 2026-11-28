/*
 * XREFs of NtfsInitiateRepair @ 0x1C0047A20
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01B9618 (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01B96F0 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSpotFixCorruption @ 0x1C01BAC5C (NtfsSpotFixCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C01BB248 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01BBA84 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsInitiateRepair(__int64 a1, __int64 a2)
{
  char v4; // r15
  int v5; // r13d
  __int64 v6; // rbx
  __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rbx
  int v17; // eax
  KIRQL v18; // al
  __int64 v19; // r15
  char *v20; // r14
  __int64 v21; // r9
  __int64 v22; // r9
  unsigned int fixed; // [rsp+40h] [rbp-A8h]
  __int64 v24; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-98h] BYREF
  __int128 v26; // [rsp+58h] [rbp-90h] BYREF
  _BYTE v27[8]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v28; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v29[2]; // [rsp+78h] [rbp-70h] BYREF
  __int64 v30; // [rsp+88h] [rbp-60h] BYREF
  char v31; // [rsp+90h] [rbp-58h] BYREF

  v29[1] = a1;
  v24 = 0LL;
  v29[0] = 0LL;
  v25 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(unsigned int *)(v6 + 16);
  if ( (unsigned int)v7 >= 8 )
  {
    if ( (_DWORD)v7 == 8 && *(_DWORD *)(v6 + 8) )
    {
      v8 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018744LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v8;
      v9 = 3018745LL;
      goto LABEL_82;
    }
    if ( (unsigned int)(v7 - 9) <= 0x16 )
    {
      v8 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018757LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v8;
      v9 = 3018758LL;
      goto LABEL_82;
    }
    if ( (_DWORD)v7 == 8 )
    {
      v28 = **(_QWORD **)(a2 + 24);
      fixed = NtfsAttachCorruption_BadOrOrphanFRS(a1, 0, 3018777, 8, (__int64)&v28, 0LL, 0);
      if ( (fixed & 0x80000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, fixed, 3018785LL);
        LOBYTE(v10) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, v10, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return fixed;
        v11 = 3018786LL;
LABEL_23:
        NtfsStatusTraceAndDebugInternal(0LL, fixed, v11);
        return fixed;
      }
      v4 = 1;
    }
    else
    {
      v5 = *(_DWORD *)(v6 + 8);
      if ( (unsigned int)(v5 - 1) <= 0x1E )
      {
        v8 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018804LL);
        LOBYTE(v7) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v8;
        v9 = 3018805LL;
        goto LABEL_82;
      }
      fixed = NtfsInitializeCorruptionReference(&v26, *(_QWORD *)(a2 + 24), 0LL, v7, 1);
      if ( (fixed & 0x80000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, fixed, 3018820LL);
        LOBYTE(v13) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, v13, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return fixed;
        v11 = 3018821LL;
        goto LABEL_23;
      }
      if ( !(unsigned __int8)NtfsIsCorruptionRecordWellFormed(v26, (char *)&v26 + 12, v27) )
      {
        NtfsUninitializeCorruptionReference(&v26);
        v8 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018830LL);
        LOBYTE(v14) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v14, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v8;
        v9 = 3018831LL;
        goto LABEL_82;
      }
      *(_OWORD *)(a1 + 328) = v26;
    }
    NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v24, &v30, (__int64)v29, (__int64)&v25, 0);
    if ( !v25 || (*(_WORD *)(v25 + 104) & 0x200) == 0 )
    {
      NtfsUninitializeCorruptionReference(a1 + 328);
      v8 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 3018848LL);
      LOBYTE(v22) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v22, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v8;
      v9 = 3018849LL;
      goto LABEL_82;
    }
    LOBYTE(v15) = 1;
    v16 = v24;
    NtfsAcquireSharedVcb(a1, v24, v15);
    v17 = *(_DWORD *)(v16 + 4);
    if ( (v17 & 1) != 0 )
    {
      if ( (v17 & 0x2000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 3018870LL);
        fixed = -1073741662;
      }
      else
      {
        v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v16 + 5576));
        if ( !v4 || ((*(_DWORD *)(v16 + 5604) & 3) != 0 || *(_DWORD *)(v16 + 5600)) && (dword_1C00841F0 & 0x4000) == 0 )
        {
          v19 = *(_QWORD *)(a1 + 328);
          KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 5576), v18);
          if ( (*(_BYTE *)(v19 + 2) & 4) != 0 && *(_WORD *)(v19 + 24) >= 3u )
            NtfsTestCorruptionLru(*(_QWORD *)(a1 + 64), a1 + 328);
          NtfsAttachRepairInfoPriv(a1, 2048, 0LL, (_LIST_ENTRY *)0x25002E10AFLL);
          if ( *(_QWORD *)(a1 + 344) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3018970LL);
            NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3018970LL);
          }
          if ( v5 )
            v20 = *(char **)(a2 + 24);
          else
            v20 = &v31;
          memset(v20, 0, 0x20uLL);
          if ( (*(_BYTE *)(v19 + 2) & 4) != 0 )
          {
            fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 64), a1 + 328, v20 + 16);
            *((_DWORD *)v20 + 6) = 1073743879;
          }
          else
          {
            *((_DWORD *)v20 + 6) = -1073739768;
          }
          *(_QWORD *)v20 |= 0x40uLL;
          *(_QWORD *)(a2 + 56) = v5 != 0 ? 0x20 : 0;
          goto LABEL_71;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 5576), v18);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221227520LL, 3018882LL);
        fixed = -1073739776;
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3018862LL);
      fixed = -1073741202;
    }
    v16 = v24;
LABEL_71:
    ExReleaseResourceLite((PERESOURCE)(v16 + 2232));
    NtfsUninitializeCorruptionReference(a1 + 328);
    if ( (_BYTE)NtfsStatusDebugFlags && fixed )
      NtfsStatusTraceAndDebugInternal(a1, fixed, 3018983LL);
    v8 = fixed;
    LOBYTE(v21) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, v21, (fixed & 0x80000000) == 0);
    return v8;
  }
  v8 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018733LL);
  LOBYTE(v7) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return v8;
  v9 = 3018734LL;
LABEL_82:
  NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
  return v8;
}
