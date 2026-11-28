/*
 * XREFs of NtfsMarkHandle @ 0x1C0139028
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     TxfIsCurrentHandleInTransaction @ 0x1C00050FC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0022A2C (NtfsCacheCoherencyFlush.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0139908 (TxfMarkObjectAsClfsLog.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C0195EF4 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsTelemetryPinFile @ 0x1C01E2AD4 (NtfsTelemetryPinFile.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C01EB7C0 (TxfUnmarkObjectAsClfsLog.c)
 */

__int64 __fastcall NtfsMarkHandle(_DWORD *Context, _IRP *Irp)
{
  __int64 v4; // r15
  int v5; // eax
  __int64 v6; // r9
  int v7; // edi
  __int64 v8; // r9
  int *v9; // r12
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // r15
  __int64 v13; // r9
  __int64 v14; // r8
  signed __int32 v15; // ecx
  int v16; // edx
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // r15
  _QWORD *NextChildScb; // rax
  unsigned int v21; // r10d
  unsigned int v22; // r11d
  int v23; // r8d
  int v24; // r9d
  _QWORD *v25; // rdx
  _QWORD *v26; // rdx
  _QWORD *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // r15
  __int64 v30; // rdi
  __int64 v31; // r13
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned int v34; // edx
  __int64 v35; // rcx
  NTSTATUS v36; // eax
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  __int64 v39; // rcx
  unsigned __int32 v41; // edi
  __int64 v42; // r8
  int *v43; // rcx
  unsigned int v44; // eax
  __int64 v45; // r9
  __int64 v46; // r9
  void *v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r9
  __int64 v51; // rax
  __int64 v52; // rdi
  __int64 v53; // r9
  int v54; // [rsp+40h] [rbp-A8h]
  char v55; // [rsp+44h] [rbp-A4h]
  char v56; // [rsp+45h] [rbp-A3h]
  char v57; // [rsp+46h] [rbp-A2h]
  __int64 v58; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v59; // [rsp+50h] [rbp-98h] BYREF
  int v60; // [rsp+58h] [rbp-90h]
  int v61; // [rsp+5Ch] [rbp-8Ch]
  int v62; // [rsp+60h] [rbp-88h]
  int v63; // [rsp+64h] [rbp-84h]
  unsigned int v64; // [rsp+68h] [rbp-80h]
  unsigned int v65; // [rsp+6Ch] [rbp-7Ch]
  unsigned int v66; // [rsp+70h] [rbp-78h]
  PVOID Object; // [rsp+78h] [rbp-70h] BYREF
  __int64 v68; // [rsp+80h] [rbp-68h]
  int v69; // [rsp+88h] [rbp-60h] BYREF
  __int64 v70; // [rsp+90h] [rbp-58h]
  int v71; // [rsp+98h] [rbp-50h]
  __int64 v72; // [rsp+A0h] [rbp-48h]
  __int64 v73; // [rsp+100h] [rbp+18h] BYREF
  __int64 v74; // [rsp+108h] [rbp+20h] BYREF

  v56 = 0;
  v57 = 0;
  Context[2] |= 1u;
  v4 = *((_QWORD *)Irp + 23);
  v5 = NtfsDecodeFileObject((int)Context, *(_QWORD *)(v4 + 48), (__int64)&v58, &v59, (__int64)&v74, (__int64)&v73, 1);
  v7 = v5;
  if ( ((v5 - 2) & 0xFFFFFFFA) != 0 || v5 == 7 )
  {
    v41 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1210048LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v41;
    v42 = 1210049LL;
    goto LABEL_278;
  }
  if ( IoIs32bitProcess(Irp) )
  {
    if ( *(_DWORD *)(v4 + 16) < 0xCu )
    {
      v41 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 1210064LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1210065LL;
      goto LABEL_278;
    }
    v43 = (int *)*((_QWORD *)Irp + 3);
    v71 = v43[2];
    v69 = *v43;
    v70 = v43[1];
    v9 = &v69;
  }
  else
  {
    if ( *(_DWORD *)(v4 + 16) < 0x18u )
    {
      v41 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 1210086LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1210087LL;
      goto LABEL_278;
    }
    v9 = (int *)*((_QWORD *)Irp + 3);
  }
  v10 = v9[4];
  if ( (v10 & 0x80u) != 0 )
  {
    if ( (v10 & 0xFFFFFF7F) != 0 )
    {
      v41 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1210116LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1210117LL;
      goto LABEL_278;
    }
    if ( v7 == 3 )
    {
      v41 = -1073740676;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000047C, 1210128LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740676, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1210129LL;
      goto LABEL_278;
    }
    if ( v7 != 2 )
    {
      v41 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1210134LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1210135LL;
      goto LABEL_278;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 80LL) & 8) == 0 )
    {
      v41 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1210144LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1210145LL;
      goto LABEL_278;
    }
    v44 = *(_DWORD *)(v58 + 6868);
    if ( v44 < 2 )
    {
      v41 = -1073740679;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000479, 1210156LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740679, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1210157LL;
      goto LABEL_278;
    }
    if ( *v9 > v44 - 1 )
    {
      v41 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1210167LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1210168LL;
      goto LABEL_278;
    }
    goto LABEL_16;
  }
  if ( (v10 & 0x100) != 0 )
  {
    if ( (v10 & 0xFFFFFEFF) != 0 )
    {
      v41 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1210180LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1210181LL;
      goto LABEL_278;
    }
    if ( v7 == 3 )
    {
      v41 = -1073740676;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000047C, 1210192LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740676, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1210193LL;
      goto LABEL_278;
    }
    if ( v7 != 2 )
    {
      v41 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1210198LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1210199LL;
      goto LABEL_278;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 80LL) & 8) == 0 )
    {
      v41 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1210208LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1210209LL;
      goto LABEL_278;
    }
    goto LABEL_16;
  }
  if ( (v10 & 0x4000) != 0 )
  {
    if ( (v10 & 0xFFFFBFFF) != 0 )
    {
      v41 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1210220LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1210221LL;
      goto LABEL_278;
    }
    if ( v7 != 2 )
    {
      v41 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1210230LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1210231LL;
      goto LABEL_278;
    }
    goto LABEL_16;
  }
  if ( (v10 & 0xFFFFC9F2) != 0
    || (v10 & 0x400) != 0 && v7 != 2
    || (v10 & 0xC) != 0 && *(_BYTE *)(v4 + 1) != 4
    || (*v9 & 0xFFFFFFF0) != 0 )
  {
    v41 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1210260LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v41;
    v42 = 1210261LL;
    goto LABEL_278;
  }
  if ( !*v9 || (*(_DWORD *)(v58 + 4) & 0x2000000) == 0 )
  {
    if ( (v10 & 0x1000) != 0 )
    {
      if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v59 + 8) )
      {
        v41 = -1073741637;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 1210279LL);
        LOBYTE(v45) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, v45, 0);
        if ( !NtfsStatusDebugFlags )
          return v41;
        v42 = 1210280LL;
        goto LABEL_278;
      }
      v11 = 0;
      if ( (*(_WORD *)(v73 + 104) & 0x300) == 0 )
        v11 = 4096;
LABEL_17:
      if ( *((_BYTE *)Irp + 64) )
      {
        if ( *(_BYTE *)(v4 + 1) != 4 && (v10 & 0x180) == 0 && (*(_WORD *)(v73 + 104) & 0x200) == 0 )
        {
          v46 = v11 | 0x2201u;
          if ( ((unsigned int)v46 & v10) != 0 || *v9 && (*v9 & 0xF) != 8 )
          {
            v47 = (void *)*((_QWORD *)v9 + 1);
            if ( !v47 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000022, 1210317LL);
              LOBYTE(v46) = 1;
              NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741790, v46, 0);
              if ( !NtfsStatusDebugFlags )
                return 3221225506LL;
              v48 = 1210318LL;
LABEL_248:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v48);
              return 3221225506LL;
            }
            v54 = ObReferenceObjectByHandle(v47, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
            if ( v54 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, v54, 1210330LL);
              LOBYTE(v49) = 1;
              NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v54, v49, 0);
              return (unsigned int)v54;
            }
            if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v58 + 240) )
            {
              ObfDereferenceObject(Object);
              v41 = -1073741811;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1210343LL);
              LOBYTE(v50) = 1;
              NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v50, 0);
              if ( !NtfsStatusDebugFlags )
                return v41;
              v42 = 1210344LL;
              goto LABEL_278;
            }
            v51 = *((_QWORD *)Object + 3);
            v72 = v51;
            if ( v51 )
            {
              v58 = *(_QWORD *)(v51 + 176);
              v52 = *((_QWORD *)Object + 4);
            }
            else
            {
              v52 = 0LL;
            }
            ObfDereferenceObject(Object);
            if ( !v52 || (*(_WORD *)(v52 + 104) & 0x200) == 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000022, 1210359LL);
              LOBYTE(v53) = 1;
              NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741790, v53, 0);
              if ( !NtfsStatusDebugFlags )
                return 3221225506LL;
              v48 = 1210360LL;
              goto LABEL_248;
            }
          }
        }
      }
      if ( (v9[4] & 0x20C) != 0 )
      {
        NtfsAcquireSharedVcb((__int64)Context, v58, 1);
        v57 = 1;
      }
      if ( *(_QWORD *)(v59 + 104) )
      {
        NtfsAcquirePagingResourceExclusive(v59, v59, 1u);
        v56 = 1;
      }
      v12 = v74;
      NtfsAcquireExclusiveScbEx((__int64)Context, v74, 0);
      v55 = 1;
      v14 = *(unsigned int *)(v12 + 496);
      if ( (v14 & 0x10000) != 0 )
        v15 = -1073741202;
      else
        v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v54 = v15;
      if ( v15 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v15, 1210406LL);
        goto LABEL_140;
      }
      v68 = v73;
      if ( (*(_DWORD *)(v73 + 4) & 0x8000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 1210418LL);
        v54 = -1073741816;
        goto LABEL_140;
      }
      v16 = v9[4];
      if ( (v14 & 2) != 0 && (v16 & 1) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_54:
          v54 = -1073741790;
          goto LABEL_140;
        }
        v18 = 1210438LL;
LABEL_53:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v18);
        goto LABEL_54;
      }
      if ( (v16 & 0x1000) != 0 && (*(_DWORD *)(v59 + 16) & 2) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_54;
        v18 = 1210452LL;
        goto LABEL_53;
      }
      if ( (v16 & 0x200) != 0 && ((*(_DWORD *)(v59 + 4) & 0x40000000) != 0 || *((_BYTE *)Irp + 64)) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_54;
        v18 = 1210466LL;
        goto LABEL_53;
      }
      if ( (v16 & 4) != 0 )
        TxfMarkObjectAsClfsLog(Context, v74, v73);
      if ( (v9[4] & 8) != 0 )
        TxfUnmarkObjectAsClfsLog(v74, v73);
      if ( (v9[4] & 1) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v68 + 4), 0x8000000u);
        *(_DWORD *)(v12 + 496) |= 2u;
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryPinFile(v58);
      }
      if ( (v9[4] & 0x1000) != 0 )
      {
        *(_DWORD *)(v59 + 16) |= 2u;
        _InterlockedOr((volatile signed __int32 *)(v73 + 8), 0x1000u);
      }
      if ( (v9[4] & 0x2000) != 0 )
        _InterlockedOr((volatile signed __int32 *)(v73 + 8), 0x2000u);
      if ( (v9[4] & 0x200) != 0 )
      {
        v62 = 0;
        v63 = 0;
        v19 = 0LL;
        _InterlockedOr((volatile signed __int32 *)(v73 + 8), 0x200u);
        *(_DWORD *)(v59 + 4) |= 0x40000000u;
        _InterlockedIncrement((volatile signed __int32 *)(v58 + 264));
        while ( 1 )
        {
          NextChildScb = NtfsGetNextChildScb(v59, v19, 1);
          v19 = (__int64)NextChildScb;
          if ( !NextChildScb )
            break;
          v23 = 0;
          v60 = 0;
          v24 = 0;
          v61 = 0;
          v25 = (_QWORD *)NextChildScb[58];
          if ( v25 == NextChildScb + 58 )
            v26 = 0LL;
          else
            v26 = v25 - 5;
          while ( v26 )
          {
            if ( (v26[1] & 4) == 0 )
              v60 = ++v23;
            if ( (*((_DWORD *)v26 + 1) & 0x80000) == 0 && !*(_WORD *)(v26[14] + 75LL) )
              v61 = --v24;
            v27 = (_QWORD *)v26[5];
            if ( NextChildScb + 58 == v27 )
              v26 = 0LL;
            else
              v26 = v27 - 5;
          }
          v62 = v23 + v21;
          v63 = v24 + v22;
        }
        _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 260), v21);
        _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 256), v22);
      }
      if ( (v9[4] & 0x400) != 0 && (*(_DWORD *)(v73 + 8) & 0x400) == 0 )
      {
        v28 = v74;
        if ( *(_DWORD *)(v74 + 204) == -1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1210585LL);
          v54 = -1073741811;
          goto LABEL_140;
        }
        _InterlockedOr((volatile signed __int32 *)(v73 + 8), 0x400u);
        ++*(_DWORD *)(v28 + 204);
      }
      v17 = v9[4];
      if ( (v17 & 0x80u) != 0 )
      {
        if ( TxfIsCurrentHandleInTransaction((__int64)Context, v73) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 1210605LL);
          v54 = -1072103334;
          goto LABEL_140;
        }
        v29 = v74;
        if ( (*(_DWORD *)(v74 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute((__int64)Context, v74, 0LL, v13);
        if ( *(_BYTE *)(v74 + 444) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000047B, 1210629LL);
          v54 = -1073740677;
          goto LABEL_140;
        }
        if ( (*(_DWORD *)(v29 + 184) & 8) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000047A, 1210639LL);
          v54 = -1073740678;
          goto LABEL_140;
        }
        _InterlockedOr((volatile signed __int32 *)(v73 + 8), 0x80u);
        *(_DWORD *)(v73 + 120) = *v9;
      }
      else if ( (v17 & 0x100) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v73 + 8), 0xFFFFFF7F);
      }
      else
      {
        *(_DWORD *)(v73 + 100) |= *v9;
      }
      if ( (v9[4] & 0x4000) == 0 )
      {
LABEL_140:
        if ( v55 )
          NtfsReleaseFcb((__int64)Context, *(_QWORD *)(v74 + 168), v14);
        if ( v56 )
        {
          v39 = v59;
          if ( *(_WORD *)v59 != 1794 )
            v39 = *(_QWORD *)(v59 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v39 + 104));
        }
        if ( v57 )
          ExReleaseResourceLite((PERESOURCE)(v58 + 2232));
        if ( v54 != 259 )
        {
          if ( NtfsStatusDebugFlags )
          {
            if ( v54 )
              NtfsStatusTraceAndDebugInternal((__int64)Context, v54, 1210893LL);
          }
          LOBYTE(v13) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v54, v13, v54 >= 0);
        }
        return (unsigned int)v54;
      }
      v30 = v74;
      if ( !*(_DWORD *)(v74 + 528) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v74 + 168) + 4LL) & 0x20100) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_54;
          v18 = 1210699LL;
          goto LABEL_53;
        }
        v31 = v74;
        if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v74 + 272) + 16LL)) )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_110:
            v54 = -1073741757;
            goto LABEL_140;
          }
          v33 = 1210722LL;
LABEL_109:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, v33);
          goto LABEL_110;
        }
        if ( *(_DWORD *)(v74 + 220) )
        {
          v34 = 0;
          v64 = 0;
          while ( v34 < 2 )
          {
            v35 = *(_QWORD *)&Context[2 * v34 + 10];
            if ( !v35 || v35 == *(_QWORD *)(v30 + 168) )
            {
              *(_QWORD *)&Context[2 * v34 + 10] = *(_QWORD *)(v30 + 168);
              break;
            }
            v64 = ++v34;
          }
          v36 = FsRtlCheckOplock(
                  (POPLOCK)(v74 + 88),
                  Irp,
                  Context,
                  NtfsOplockComplete,
                  (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
          v54 = v36;
          if ( v36 )
          {
            if ( v36 == 259 )
            {
              v55 = 0;
              v56 = 0;
            }
            else if ( Context )
            {
              v37 = 0;
              v65 = 0;
              while ( v37 < 2 )
              {
                if ( *(_QWORD *)&Context[2 * v37 + 10] == *(_QWORD *)(v30 + 168) )
                  *(_QWORD *)&Context[2 * v37 + 10] = 0LL;
                v65 = ++v37;
              }
            }
            goto LABEL_140;
          }
          if ( Context )
          {
            v38 = 0;
            v66 = 0;
            while ( v38 < 2 )
            {
              if ( *(_QWORD *)&Context[2 * v38 + 10] == *(_QWORD *)(v30 + 168) )
                *(_QWORD *)&Context[2 * v38 + 10] = 0LL;
              v66 = ++v38;
            }
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_110;
          v33 = 1210809LL;
          goto LABEL_109;
        }
        if ( !*(_DWORD *)(v30 + 528) )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v31 + 272) + 16LL) )
          {
            v54 = NtfsCacheCoherencyFlush((__int64)Context, v32, v74, 0LL, *(_QWORD *)(v74 + 32), 0, 0);
            if ( v54 < 0 )
              goto LABEL_140;
          }
        }
      }
      if ( (*(_DWORD *)(v73 + 8) & 0x8000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v73 + 8), 0x8000u);
        ++*(_DWORD *)(v30 + 528);
      }
      goto LABEL_140;
    }
LABEL_16:
    v11 = 0;
    goto LABEL_17;
  }
  v41 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 1210271LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, v8, 0);
  if ( !NtfsStatusDebugFlags )
    return v41;
  v42 = 1210272LL;
LABEL_278:
  NtfsStatusTraceAndDebugInternal(0LL, v41, v42);
  return v41;
}
