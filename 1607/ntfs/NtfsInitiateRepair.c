/*
 * XREFs of NtfsInitiateRepair @ 0x1C00415F8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01879B0 (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C0187AA8 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSpotFixCorruption @ 0x1C018915C (NtfsSpotFixCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C01897FC (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C018A01C (NtfsUninitializeCorruptionReference.c)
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
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  KIRQL v19; // al
  __int64 v20; // r12
  char *v21; // r15
  int fixed; // [rsp+30h] [rbp-88h]
  __int64 v23; // [rsp+38h] [rbp-80h]
  __int128 v24; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v25[8]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v26[2]; // [rsp+58h] [rbp-60h] BYREF
  char v27; // [rsp+68h] [rbp-50h] BYREF

  v26[1] = a1;
  v4 = 0;
  v5 = 0LL;
  v23 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(unsigned int *)(v8 + 16);
  if ( (unsigned int)v9 >= 8 )
  {
    if ( (_DWORD)v9 == 8 && *(_DWORD *)(v8 + 8) )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018754LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 3018755LL;
      goto LABEL_85;
    }
    if ( (unsigned int)(v9 - 9) <= 0x16 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018767LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 3018768LL;
      goto LABEL_85;
    }
    if ( (_DWORD)v9 == 8 )
    {
      v26[0] = **(_QWORD **)(a2 + 24);
      fixed = NtfsAttachCorruption_BadFRS(a1, 0, 3018787, 8, (__int64)v26, 0LL);
      if ( fixed < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, fixed, 3018794LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)fixed;
        v13 = 3018795LL;
LABEL_23:
        NtfsStatusTraceAndDebugInternal(0LL, fixed, v13);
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
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018813LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v10;
        v11 = 3018814LL;
        goto LABEL_85;
      }
      fixed = NtfsInitializeCorruptionReference(&v24, *(_QWORD *)(a2 + 24), 0LL, v9, 1);
      if ( fixed < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, fixed, 3018829LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)fixed;
        v13 = 3018830LL;
        goto LABEL_23;
      }
      if ( !(unsigned __int8)NtfsIsCorruptionRecordWellFormed(v24, (char *)&v24 + 12, v25) )
      {
        NtfsUninitializeCorruptionReference(&v24);
        v10 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018839LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v10;
        v11 = 3018840LL;
        goto LABEL_85;
      }
      *(_OWORD *)(a1 + 328) = v24;
    }
    v15 = *(_QWORD *)(v8 + 48);
    v16 = *(_QWORD *)(v15 + 24);
    if ( v16 )
    {
      v5 = *(_QWORD *)(v16 + 176);
      v23 = v5;
      v17 = *(_QWORD *)(v15 + 32);
    }
    else
    {
      v17 = 0LL;
    }
    if ( !v17 || (*(_WORD *)(v17 + 104) & 0x200) == 0 )
    {
      NtfsUninitializeCorruptionReference(a1 + 328);
      v10 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 3018857LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 3018858LL;
      goto LABEL_85;
    }
    LOBYTE(v12) = 1;
    NtfsAcquireSharedVcb(a1, v5, v12);
    v18 = *(_DWORD *)(v5 + 4);
    if ( (v18 & 1) != 0 )
    {
      if ( (v18 & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 3018879LL);
        fixed = -1073741662;
      }
      else
      {
        v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 5592));
        if ( !v6 || ((*(_DWORD *)(v5 + 5620) & 3) != 0 || *(_DWORD *)(v5 + 5616)) && (dword_1C0078E70 & 0x4000) == 0 )
        {
          v20 = *(_QWORD *)(a1 + 328);
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5592), v19);
          if ( (*(_BYTE *)(v20 + 2) & 4) != 0 && *(_WORD *)(v20 + 24) >= 3u )
            NtfsTestCorruptionLru(*(_QWORD *)(a1 + 64), a1 + 328);
          NtfsAttachRepairInfoPriv(a1, 2048, 0LL, (_LIST_ENTRY *)0x25002E10B8LL);
          if ( *(_QWORD *)(a1 + 344) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3018979LL);
            NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3018979LL);
          }
          if ( v7 )
            v21 = *(char **)(a2 + 24);
          else
            v21 = &v27;
          memset(v21, 0, 0x20uLL);
          if ( (*(_BYTE *)(v20 + 2) & 4) != 0 )
          {
            fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 64), a1 + 328, v21 + 16);
            *((_DWORD *)v21 + 6) = 1073743879;
          }
          else
          {
            *((_DWORD *)v21 + 6) = -1073739768;
          }
          *(_QWORD *)v21 |= 0x40uLL;
          *(_QWORD *)(a2 + 56) = v7 != 0 ? 0x20 : 0;
          goto LABEL_74;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5592), v19);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 3018891LL);
        fixed = -1073739776;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 3018871LL);
      fixed = -1073741202;
    }
    v5 = v23;
LABEL_74:
    ExReleaseResourceLite((PERESOURCE)(v5 + 2184));
    NtfsUninitializeCorruptionReference(a1 + 328);
    if ( NtfsStatusDebugFlags && fixed )
      NtfsStatusTraceAndDebugInternal(a1, fixed, 3018992LL);
    v10 = fixed;
    LOBYTE(v4) = fixed >= 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, 1u, v4);
    return v10;
  }
  v10 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018743LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( !NtfsStatusDebugFlags )
    return v10;
  v11 = 3018744LL;
LABEL_85:
  NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
  return v10;
}
