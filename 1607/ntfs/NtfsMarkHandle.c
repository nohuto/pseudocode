/*
 * XREFs of NtfsMarkHandle @ 0x1C0142848
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017630 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCacheCoherencyFlush @ 0x1C001A948 (NtfsCacheCoherencyFlush.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C014310C (TxfMarkObjectAsClfsLog.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C0176E1C (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsTelemetryPinFile @ 0x1C01C6130 (NtfsTelemetryPinFile.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C01D5864 (TxfUnmarkObjectAsClfsLog.c)
 */

__int64 __fastcall NtfsMarkHandle(__int64 a1, _IRP *Irp)
{
  __int64 v4; // r15
  int v5; // eax
  int v6; // edi
  __int64 v7; // rcx
  unsigned int *v8; // r12
  unsigned int v9; // r8d
  int v10; // r9d
  __int64 v11; // r15
  int v12; // r8d
  __int64 v13; // rcx
  unsigned int v14; // edx
  unsigned int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r15
  _QWORD *NextChildScb; // rax
  unsigned int v19; // r10d
  unsigned int v20; // r11d
  int v21; // r8d
  int v22; // r9d
  _QWORD *v23; // rdi
  __int64 v24; // rdx
  _QWORD *v25; // rdx
  __int64 v26; // rax
  signed __int64 v27; // r9
  __int64 v28; // r15
  __int64 v29; // rdi
  __int64 v30; // r13
  __int64 v31; // rdx
  __int64 v32; // r8
  unsigned int v33; // edx
  __int64 v34; // rcx
  NTSTATUS v35; // eax
  unsigned __int32 v37; // edi
  __int64 v38; // r8
  unsigned int v39; // eax
  void *v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rdi
  int v44; // [rsp+40h] [rbp-A8h]
  char v45; // [rsp+44h] [rbp-A4h]
  char v46; // [rsp+45h] [rbp-A3h]
  char v47; // [rsp+46h] [rbp-A2h]
  struct _ERESOURCE *v48; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+50h] [rbp-98h] BYREF
  int v50; // [rsp+58h] [rbp-90h]
  int v51; // [rsp+5Ch] [rbp-8Ch]
  int v52; // [rsp+60h] [rbp-88h]
  int v53; // [rsp+64h] [rbp-84h]
  unsigned int v54; // [rsp+68h] [rbp-80h]
  int v55; // [rsp+6Ch] [rbp-7Ch]
  int v56; // [rsp+70h] [rbp-78h]
  PVOID Object; // [rsp+78h] [rbp-70h] BYREF
  __int64 v58; // [rsp+80h] [rbp-68h]
  int v59; // [rsp+88h] [rbp-60h] BYREF
  __int64 v60; // [rsp+90h] [rbp-58h]
  int v61; // [rsp+98h] [rbp-50h]
  __int64 v62; // [rsp+A0h] [rbp-48h]
  __int64 v63; // [rsp+100h] [rbp+18h] BYREF
  __int64 v64; // [rsp+108h] [rbp+20h] BYREF

  v46 = 0;
  v47 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v4 = *((_QWORD *)Irp + 23);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v48, &v49, (__int64)&v64, (__int64)&v63, 1);
  v6 = v5;
  if ( ((v5 - 2) & 0xFFFFFFFA) != 0 || v5 == 7 )
  {
    v37 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1209714LL);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v37;
    v38 = 1209715LL;
    goto LABEL_276;
  }
  if ( IoIs32bitProcess(Irp) )
  {
    if ( *(_DWORD *)(v4 + 16) < 0xCu )
    {
      v37 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1209730LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v37;
      v38 = 1209731LL;
      goto LABEL_276;
    }
    v7 = *((_QWORD *)Irp + 3);
    v61 = *(_DWORD *)(v7 + 8);
    v59 = *(_DWORD *)v7;
    v60 = *(int *)(v7 + 4);
    v8 = (unsigned int *)&v59;
  }
  else
  {
    if ( *(_DWORD *)(v4 + 16) < 0x18u )
    {
      v37 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1209752LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v37;
      v38 = 1209753LL;
      goto LABEL_276;
    }
    v8 = (unsigned int *)*((_QWORD *)Irp + 3);
  }
  v9 = v8[4];
  if ( (v9 & 0x80u) != 0 )
  {
    if ( (v9 & 0xFFFFFF7F) != 0 )
    {
      v37 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1209782LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v37;
      v38 = 1209783LL;
      goto LABEL_276;
    }
    if ( v6 == 3 )
    {
      v37 = -1073740676;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000047C, 1209794LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073740676, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v37;
      v38 = 1209795LL;
      goto LABEL_276;
    }
    if ( v6 != 2 )
    {
      v37 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1209800LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v37;
      v38 = 1209801LL;
      goto LABEL_276;
    }
    v7 = *(unsigned int *)(*(_QWORD *)(v4 + 48) + 80LL);
    if ( (v7 & 8) == 0 )
    {
      v37 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1209810LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v37;
      v38 = 1209811LL;
      goto LABEL_276;
    }
    v39 = *((_DWORD *)&v48[65].OwnerEntry.8 + 1);
    if ( v39 < 2 )
    {
      v37 = -1073740679;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000479, 1209822LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073740679, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v37;
      v38 = 1209823LL;
      goto LABEL_276;
    }
    if ( *v8 > v39 - 1 )
    {
      v37 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1209833LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v37;
      v38 = 1209834LL;
      goto LABEL_276;
    }
    goto LABEL_16;
  }
  if ( (v9 & 0x100) != 0 )
  {
    if ( (v9 & 0xFFFFFEFF) != 0 )
    {
      v37 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1209846LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v37;
      v38 = 1209847LL;
      goto LABEL_276;
    }
    if ( v6 == 3 )
    {
      v37 = -1073740676;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000047C, 1209858LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073740676, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v37;
      v38 = 1209859LL;
      goto LABEL_276;
    }
    if ( v6 != 2 )
    {
      v37 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1209864LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v37;
      v38 = 1209865LL;
      goto LABEL_276;
    }
    v7 = *(unsigned int *)(*(_QWORD *)(v4 + 48) + 80LL);
    if ( (v7 & 8) == 0 )
    {
      v37 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1209874LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v37;
      v38 = 1209875LL;
      goto LABEL_276;
    }
    goto LABEL_16;
  }
  if ( (v9 & 0x4000) != 0 )
  {
    if ( (v9 & 0xFFFFBFFF) != 0 )
    {
      v37 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1209886LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v37;
      v38 = 1209887LL;
      goto LABEL_276;
    }
    if ( v6 != 2 )
    {
      v37 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1209896LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v37;
      v38 = 1209897LL;
      goto LABEL_276;
    }
    goto LABEL_16;
  }
  if ( (v9 & 0xFFFFC9F2) != 0
    || (v9 & 0x400) != 0 && v6 != 2
    || (v9 & 0xC) != 0 && *(_BYTE *)(v4 + 1) != 4
    || (*v8 & 0xFFFFFFF0) != 0 )
  {
    v37 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1209926LL);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v37;
    v38 = 1209927LL;
    goto LABEL_276;
  }
  if ( !*v8 || (HIDWORD(v48->SystemResourcesList.Flink) & 0x2000000) == 0 )
  {
    if ( (v9 & 0x1000) != 0 )
    {
      if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v49 + 8) )
      {
        v37 = -1073741637;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1209945LL);
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741637, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v37;
        v38 = 1209946LL;
        goto LABEL_276;
      }
      v10 = 0;
      if ( (*(_WORD *)(v63 + 104) & 0x300) == 0 )
        v10 = 4096;
LABEL_17:
      if ( *((_BYTE *)Irp + 64) )
      {
        if ( *(_BYTE *)(v4 + 1) != 4 )
        {
          v7 = *(unsigned __int16 *)(v63 + 104);
          if ( (v9 & 0x180) == 0 && (v7 & 0x200) == 0 && (((v10 | 0x2201) & v9) != 0 || *v8 && (*v8 & 0xF) != 8) )
          {
            v40 = (void *)*((_QWORD *)v8 + 1);
            if ( !v40 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1209983LL);
              NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, 1u, 0);
              if ( !NtfsStatusDebugFlags )
                return 3221225506LL;
              v41 = 1209984LL;
LABEL_246:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v41);
              return 3221225506LL;
            }
            v44 = ObReferenceObjectByHandle(v40, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
            if ( v44 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, v44, 1209996LL);
              NtfsExtendedCompleteRequestInternal(a1, Irp, v44, 1u, 0);
              return (unsigned int)v44;
            }
            if ( (PVOID)*((_QWORD *)Object + 2) != v48[2].SharedWaiters )
            {
              ObfDereferenceObject(Object);
              v37 = -1073741811;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1210009LL);
              NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
              if ( !NtfsStatusDebugFlags )
                return v37;
              v38 = 1210010LL;
              goto LABEL_276;
            }
            v42 = *((_QWORD *)Object + 3);
            v62 = v42;
            if ( v42 )
            {
              v48 = *(struct _ERESOURCE **)(v42 + 176);
              v43 = *((_QWORD *)Object + 4);
            }
            else
            {
              v43 = 0LL;
            }
            ObfDereferenceObject(Object);
            if ( !v43 || (*(_WORD *)(v43 + 104) & 0x200) == 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1210025LL);
              NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, 1u, 0);
              if ( !NtfsStatusDebugFlags )
                return 3221225506LL;
              v41 = 1210026LL;
              goto LABEL_246;
            }
          }
        }
      }
      if ( (v8[4] & 0x20C) != 0 )
      {
        NtfsAcquireSharedVcb(a1, v48, 1);
        v47 = 1;
      }
      if ( *(_QWORD *)(v49 + 104) )
      {
        NtfsAcquirePagingResourceExclusive(v7, v49, 1u);
        v46 = 1;
      }
      v11 = v64;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v64, 0);
      v45 = 1;
      v12 = *(_DWORD *)(v11 + 496);
      if ( (v12 & 0x10000) != 0 )
        v13 = 3221226094LL;
      else
        v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v44 = v13;
      if ( (int)v13 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v13, 1210072LL);
        goto LABEL_140;
      }
      v58 = v63;
      if ( (*(_DWORD *)(v63 + 4) & 0x8000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 1210084LL);
        v44 = -1073741816;
        goto LABEL_140;
      }
      v14 = v8[4];
      LOBYTE(v13) = (v12 & 2) != 0;
      if ( ((unsigned __int8)v13 & ((v14 & 1) != 0)) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_54:
          v44 = -1073741790;
          goto LABEL_140;
        }
        v16 = 1210104LL;
LABEL_53:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v16);
        goto LABEL_54;
      }
      if ( (v14 & 0x1000) != 0 )
      {
        v13 = *(unsigned int *)(v49 + 16);
        if ( (v13 & 2) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_54;
          v16 = 1210118LL;
          goto LABEL_53;
        }
      }
      if ( (v14 & 0x200) != 0 && ((*(_DWORD *)(v49 + 4) & 0x40000000) != 0 || *((_BYTE *)Irp + 64)) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_54;
        v16 = 1210132LL;
        goto LABEL_53;
      }
      if ( (v14 & 4) != 0 )
        TxfMarkObjectAsClfsLog(a1, v64, v63);
      if ( (v8[4] & 8) != 0 )
        TxfUnmarkObjectAsClfsLog(v64, v63);
      if ( (v8[4] & 1) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v58 + 4), 0x8000000u);
        *(_DWORD *)(v11 + 496) |= 2u;
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryPinFile(v48);
      }
      if ( (v8[4] & 0x1000) != 0 )
      {
        *(_DWORD *)(v49 + 16) |= 2u;
        _InterlockedOr((volatile signed __int32 *)(v63 + 8), 0x1000u);
      }
      v13 = 0x2000LL;
      if ( (v8[4] & 0x2000) != 0 )
        _InterlockedOr((volatile signed __int32 *)(v63 + 8), 0x2000u);
      if ( (v8[4] & 0x200) != 0 )
      {
        v52 = 0;
        v53 = 0;
        v17 = 0LL;
        _InterlockedOr((volatile signed __int32 *)(v63 + 8), 0x200u);
        *(_DWORD *)(v49 + 4) |= 0x40000000u;
        _InterlockedIncrement((volatile signed __int32 *)&v48[2].OwnerEntry.TableSize);
        while ( 1 )
        {
          NextChildScb = NtfsGetNextChildScb(v49, v17, 1);
          v17 = (__int64)NextChildScb;
          if ( !NextChildScb )
            break;
          v21 = 0;
          v50 = 0;
          v22 = 0;
          v51 = 0;
          v23 = NextChildScb + 58;
          if ( (_QWORD *)*v23 == v23 )
            v24 = 0LL;
          else
            v24 = *v23 - 40LL;
          while ( v24 )
          {
            if ( (*(_DWORD *)(v24 + 8) & 4) == 0 )
              v50 = ++v21;
            if ( (*(_DWORD *)(v24 + 4) & 0x80000) == 0 && !*(_WORD *)(*(_QWORD *)(v24 + 112) + 75LL) )
              v51 = --v22;
            v25 = *(_QWORD **)(v24 + 40);
            if ( v23 == v25 )
              v24 = 0LL;
            else
              v24 = (__int64)(v25 - 5);
          }
          v52 = v21 + v19;
          v53 = v22 + v20;
        }
        _InterlockedExchangeAdd((volatile signed __int32 *)&v48[2].OwnerEntry.OwnerThread + 1, v19);
        _InterlockedExchangeAdd((volatile signed __int32 *)&v48[2].OwnerEntry, v20);
      }
      if ( (v8[4] & 0x400) != 0 )
      {
        v13 = v63;
        if ( (*(_DWORD *)(v63 + 8) & 0x400) == 0 )
        {
          v26 = v64;
          if ( *(_DWORD *)(v64 + 204) == -1 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1210251LL);
            v44 = -1073741811;
            goto LABEL_140;
          }
          _InterlockedOr((volatile signed __int32 *)(v63 + 8), 0x400u);
          ++*(_DWORD *)(v26 + 204);
        }
      }
      v15 = v8[4];
      if ( (v15 & 0x80u) != 0 )
      {
        if ( TxfIsCurrentHandleInTransaction(a1, v63) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 1210271LL);
          v44 = -1072103334;
          goto LABEL_140;
        }
        v28 = v64;
        if ( (*(_DWORD *)(v64 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, v64, 0LL, v27);
        LOBYTE(v13) = *(_BYTE *)(v64 + 444);
        if ( (_BYTE)v13 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000047B, 1210295LL);
          v44 = -1073740677;
          goto LABEL_140;
        }
        if ( (*(_DWORD *)(v28 + 184) & 8) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000047A, 1210305LL);
          v44 = -1073740678;
          goto LABEL_140;
        }
        _InterlockedOr((volatile signed __int32 *)(v63 + 8), 0x80u);
        v13 = *v8;
        *(_DWORD *)(v63 + 120) = v13;
      }
      else if ( (v15 & 0x100) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v63 + 8), 0xFFFFFF7F);
      }
      else
      {
        v13 = v63;
        *(_DWORD *)(v63 + 100) |= *v8;
      }
      if ( (v8[4] & 0x4000) == 0 )
      {
LABEL_140:
        if ( v45 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v64 + 168));
        if ( v46 )
          NtfsReleasePagingResourcePriv(v13, v49);
        if ( v47 )
          ExReleaseResourceLite(v48 + 21);
        if ( v44 != 259 )
        {
          if ( NtfsStatusDebugFlags )
          {
            if ( v44 )
              NtfsStatusTraceAndDebugInternal(a1, v44, 1210559LL);
          }
          NtfsExtendedCompleteRequestInternal(a1, Irp, v44, Irp != 0LL, v44 >= 0);
        }
        return (unsigned int)v44;
      }
      v29 = v64;
      if ( !*(_DWORD *)(v64 + 528) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v64 + 168) + 4LL) & 0x20100) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_54;
          v16 = 1210365LL;
          goto LABEL_53;
        }
        v30 = v64;
        if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v64 + 272) + 16LL)) )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_110:
            v44 = -1073741757;
            goto LABEL_140;
          }
          v32 = 1210388LL;
LABEL_109:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, v32);
          goto LABEL_110;
        }
        if ( *(_DWORD *)(v64 + 220) )
        {
          v33 = 0;
          v54 = 0;
          while ( v33 < 2 )
          {
            v34 = *(_QWORD *)(a1 + 8LL * v33 + 40);
            if ( !v34 || v34 == *(_QWORD *)(v29 + 168) )
            {
              *(_QWORD *)(a1 + 8LL * v33 + 40) = *(_QWORD *)(v29 + 168);
              break;
            }
            v54 = ++v33;
          }
          v35 = FsRtlCheckOplock(
                  (POPLOCK)(v64 + 88),
                  Irp,
                  (PVOID)a1,
                  NtfsOplockComplete,
                  (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
          v44 = v35;
          if ( v35 )
          {
            if ( v35 == 259 )
            {
              v45 = 0;
              v46 = 0;
            }
            else if ( a1 )
            {
              v13 = 0LL;
              v55 = 0;
              while ( (unsigned int)v13 < 2 )
              {
                if ( *(_QWORD *)(a1 + 8LL * (unsigned int)v13 + 40) == *(_QWORD *)(v29 + 168) )
                  *(_QWORD *)(a1 + 8LL * (unsigned int)v13 + 40) = 0LL;
                v13 = (unsigned int)(v13 + 1);
                v55 = v13;
              }
            }
            goto LABEL_140;
          }
          if ( a1 )
          {
            v13 = 0LL;
            v56 = 0;
            while ( (unsigned int)v13 < 2 )
            {
              if ( *(_QWORD *)(a1 + 8LL * (unsigned int)v13 + 40) == *(_QWORD *)(v29 + 168) )
                *(_QWORD *)(a1 + 8LL * (unsigned int)v13 + 40) = 0LL;
              v13 = (unsigned int)(v13 + 1);
              v56 = v13;
            }
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_110;
          v32 = 1210475LL;
          goto LABEL_109;
        }
        if ( !*(_DWORD *)(v29 + 528) )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v30 + 272) + 16LL) )
          {
            v44 = NtfsCacheCoherencyFlush(a1, v31, v64, 0LL, *(_QWORD *)(v64 + 32), 0, 0);
            if ( v44 < 0 )
              goto LABEL_140;
          }
        }
      }
      v13 = v63;
      if ( (*(_DWORD *)(v63 + 8) & 0x8000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v63 + 8), 0x8000u);
        ++*(_DWORD *)(v29 + 528);
      }
      goto LABEL_140;
    }
LABEL_16:
    v10 = 0;
    goto LABEL_17;
  }
  v37 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1209937LL);
  NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, 1u, 0);
  if ( !NtfsStatusDebugFlags )
    return v37;
  v38 = 1209938LL;
LABEL_276:
  NtfsStatusTraceAndDebugInternal(0LL, v37, v38);
  return v37;
}
