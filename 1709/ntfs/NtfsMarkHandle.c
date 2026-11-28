/*
 * XREFs of NtfsMarkHandle @ 0x1C014C5E0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D6C8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsCacheCoherencyFlush @ 0x1C001F990 (NtfsCacheCoherencyFlush.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryPinFile @ 0x1C00A6D90 (NtfsTelemetryPinFile.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C014CEE4 (TxfMarkObjectAsClfsLog.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C014CFC4 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01AAE2C (NtfsIsFrsConsolidationAllowedOnFile.c)
 */

__int64 __fastcall NtfsMarkHandle(_DWORD *Context, _IRP *Irp)
{
  int v4; // r12d
  __int64 v5; // r14
  int v6; // eax
  __int64 v7; // r9
  int v8; // ebx
  __int64 v9; // r9
  int *v10; // r15
  int v11; // r8d
  __int64 v12; // r14
  __int64 v13; // r9
  int v14; // r8d
  signed int v15; // ecx
  __int64 v16; // r13
  int v17; // edx
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // rbx
  _QWORD *NextChildScb; // rax
  unsigned int v22; // r10d
  unsigned int v23; // r11d
  int v24; // r8d
  int v25; // r9d
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  _QWORD *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r14
  __int64 v31; // rbx
  __int64 v32; // r15
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned int i; // eax
  __int64 v36; // rcx
  NTSTATUS v37; // eax
  unsigned int j; // ecx
  unsigned int k; // ecx
  __int64 v40; // rcx
  unsigned int v42; // ebx
  __int64 v43; // r8
  int *v44; // rcx
  unsigned int v45; // eax
  __int64 v46; // r9
  __int64 v47; // r9
  void *v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // r9
  __int64 v52; // r9
  int v53; // [rsp+40h] [rbp-A8h]
  char v54; // [rsp+44h] [rbp-A4h]
  char v55; // [rsp+45h] [rbp-A3h]
  char v56; // [rsp+46h] [rbp-A2h]
  __int64 v57; // [rsp+48h] [rbp-A0h] BYREF
  int v58; // [rsp+50h] [rbp-98h]
  int v59; // [rsp+54h] [rbp-94h]
  int v60; // [rsp+58h] [rbp-90h]
  int v61; // [rsp+5Ch] [rbp-8Ch]
  unsigned int v62; // [rsp+60h] [rbp-88h]
  unsigned int v63; // [rsp+64h] [rbp-84h]
  unsigned int v64; // [rsp+68h] [rbp-80h]
  PVOID Object; // [rsp+70h] [rbp-78h] BYREF
  __int64 v66; // [rsp+78h] [rbp-70h] BYREF
  int v67; // [rsp+80h] [rbp-68h] BYREF
  __int64 v68; // [rsp+88h] [rbp-60h]
  int v69; // [rsp+90h] [rbp-58h]
  char v70[8]; // [rsp+98h] [rbp-50h] BYREF
  __int64 v71[9]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v72; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v73; // [rsp+100h] [rbp+18h] BYREF
  __int64 v74; // [rsp+108h] [rbp+20h] BYREF

  v4 = 0;
  v55 = 0;
  v56 = 0;
  Context[2] |= 1u;
  v5 = *((_QWORD *)Irp + 23);
  v6 = NtfsDecodeFileObject(
         (__int64)Context,
         *(_QWORD *)(v5 + 48),
         (__int64)&v74,
         &v57,
         (__int64)&v73,
         (__int64)&v72,
         1);
  v8 = v6;
  if ( ((v6 - 2) & 0xFFFFFFFA) != 0 || v6 == 7 )
  {
    v42 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210939LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v42;
    v43 = 1210940LL;
    goto LABEL_275;
  }
  if ( IoIs32bitProcess(Irp) )
  {
    if ( *(_DWORD *)(v5 + 16) < 0xCu )
    {
      v42 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1210955LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v42;
      v43 = 1210956LL;
      goto LABEL_275;
    }
    v44 = (int *)*((_QWORD *)Irp + 3);
    v69 = v44[2];
    v67 = *v44;
    v68 = v44[1];
    v10 = &v67;
  }
  else
  {
    if ( *(_DWORD *)(v5 + 16) < 0x18u )
    {
      v42 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1210977LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v42;
      v43 = 1210978LL;
      goto LABEL_275;
    }
    v10 = (int *)*((_QWORD *)Irp + 3);
  }
  v11 = v10[4];
  if ( (v11 & 0x80u) != 0 )
  {
    if ( (v11 & 0xFFFFFF7F) != 0 )
    {
      v42 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211007LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v42;
      v43 = 1211008LL;
      goto LABEL_275;
    }
    if ( v8 == 3 )
    {
      v42 = -1073740676;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226620LL, 1211019LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740676, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v42;
      v43 = 1211020LL;
      goto LABEL_275;
    }
    if ( v8 != 2 )
    {
      v42 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211025LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v42;
      v43 = 1211026LL;
      goto LABEL_275;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 80LL) & 8) == 0 )
    {
      v42 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211035LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v42;
      v43 = 1211036LL;
      goto LABEL_275;
    }
    v45 = *(_DWORD *)(v74 + 6804);
    if ( v45 < 2 )
    {
      v42 = -1073740679;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226617LL, 1211047LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740679, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v42;
      v43 = 1211048LL;
      goto LABEL_275;
    }
    if ( *v10 > v45 - 1 )
    {
      v42 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211058LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v42;
      v43 = 1211059LL;
      goto LABEL_275;
    }
LABEL_16:
    if ( *((_BYTE *)Irp + 64) )
    {
      if ( *(_BYTE *)(v5 + 1) != 4 )
      {
        v47 = 9LL;
        if ( (v11 & 0x180) == 0
          && (*(_WORD *)(v72 + 104) & 0x200) == 0
          && (((v4 | 0x2201) & v11) != 0 || *v10 && (*v10 & 0xF) != 8) )
        {
          v48 = (void *)*((_QWORD *)v10 + 1);
          if ( !v48 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225506LL, 1211208LL);
            LOBYTE(v47) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741790, v47, 0);
            if ( !(_BYTE)NtfsStatusDebugFlags )
              return 3221225506LL;
            v49 = 1211209LL;
LABEL_248:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v49);
            return 3221225506LL;
          }
          v53 = ObReferenceObjectByHandle(v48, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
          if ( v53 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v53, 1211221LL);
            LOBYTE(v50) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v53, v50, 0);
            return (unsigned int)v53;
          }
          if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v74 + 240) )
          {
            ObfDereferenceObject(Object);
            v42 = -1073741811;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211234LL);
            LOBYTE(v51) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v51, 0);
            if ( !(_BYTE)NtfsStatusDebugFlags )
              return v42;
            v43 = 1211235LL;
            goto LABEL_275;
          }
          NtfsDecodeFileObject((__int64)Context, (__int64)Object, (__int64)&v74, v71, (__int64)v70, (__int64)&v66, 0);
          ObfDereferenceObject(Object);
          if ( !v66 || (*(_WORD *)(v66 + 104) & 0x200) == 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225506LL, 1211250LL);
            LOBYTE(v52) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741790, v52, 0);
            if ( !(_BYTE)NtfsStatusDebugFlags )
              return 3221225506LL;
            v49 = 1211251LL;
            goto LABEL_248;
          }
        }
      }
    }
    if ( (v10[4] & 0x20C) != 0 )
    {
      NtfsAcquireSharedVcb((__int64)Context, v74, 1);
      v56 = 1;
    }
    if ( *(_QWORD *)(v57 + 104) )
    {
      NtfsAcquirePagingResourceExclusive((__int64)Context, v57, 1u);
      v55 = 1;
    }
    v12 = v73;
    NtfsAcquireExclusiveScbEx(Context, v73, 0);
    v54 = 1;
    v14 = *(_DWORD *)(v12 + 496);
    if ( (v14 & 0x10000) != 0 )
      v15 = -1073741202;
    else
      v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v53 = v15;
    if ( v15 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v15, 1211297LL);
      goto LABEL_140;
    }
    v16 = v72;
    if ( (*(_DWORD *)(v72 + 4) & 0x8000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1211309LL);
      v53 = -1073741816;
      goto LABEL_140;
    }
    v17 = v10[4];
    if ( (v17 & 1) != 0 && (v14 & 2) != 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_57:
        v53 = -1073741790;
        goto LABEL_140;
      }
      v19 = 1211329LL;
LABEL_56:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v19);
      goto LABEL_57;
    }
    if ( (v17 & 0x1000) != 0 && (*(_DWORD *)(v57 + 16) & 2) != 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_57;
      v19 = 1211343LL;
      goto LABEL_56;
    }
    if ( (v17 & 0x200) != 0 && ((*(_DWORD *)(v57 + 4) & 0x40000000) != 0 || *((_BYTE *)Irp + 64)) )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_57;
      v19 = 1211357LL;
      goto LABEL_56;
    }
    if ( (v17 & 4) != 0 )
      TxfMarkObjectAsClfsLog(Context, v73, v72);
    if ( (v10[4] & 8) != 0 )
      TxfUnmarkObjectAsClfsLog(v73, v72);
    if ( (v10[4] & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v16 + 4), 0x8000000u);
      *(_DWORD *)(v12 + 496) |= 2u;
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryPinFile(v74);
    }
    if ( (v10[4] & 0x1000) != 0 )
    {
      *(_DWORD *)(v57 + 16) |= 2u;
      _InterlockedOr((volatile signed __int32 *)(v72 + 8), 0x1000u);
    }
    if ( (v10[4] & 0x2000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(v72 + 8), 0x2000u);
    if ( (v10[4] & 0x200) != 0 )
    {
      v60 = 0;
      v61 = 0;
      v20 = 0LL;
      _InterlockedOr((volatile signed __int32 *)(v72 + 8), 0x200u);
      *(_DWORD *)(v57 + 4) |= 0x40000000u;
      _InterlockedAdd((volatile signed __int32 *)(v74 + 264), 1u);
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v57, v20, 1);
        v20 = (__int64)NextChildScb;
        if ( !NextChildScb )
          break;
        v24 = 0;
        v58 = 0;
        v25 = 0;
        v59 = 0;
        v26 = (_QWORD *)NextChildScb[58];
        v27 = 0LL;
        if ( v26 != NextChildScb + 58 )
          v27 = v26 - 5;
        while ( v27 )
        {
          if ( (v27[1] & 4) == 0 )
            v58 = ++v24;
          if ( (*((_DWORD *)v27 + 1) & 0x80000) == 0 && !*(_WORD *)(v27[14] + 75LL) )
            v59 = --v25;
          v28 = (_QWORD *)v27[5];
          v27 = 0LL;
          if ( NextChildScb + 58 != v28 )
            v27 = v28 - 5;
        }
        v60 = v24 + v22;
        v61 = v25 + v23;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(v74 + 260), v22);
      _InterlockedExchangeAdd((volatile signed __int32 *)(v74 + 256), v23);
    }
    if ( (v10[4] & 0x400) != 0 && (*(_DWORD *)(v72 + 8) & 0x400) == 0 )
    {
      v29 = v73;
      if ( *(_DWORD *)(v73 + 204) == -1 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1211476LL);
        v53 = -1073741811;
        goto LABEL_140;
      }
      _InterlockedOr((volatile signed __int32 *)(v72 + 8), 0x400u);
      ++*(_DWORD *)(v29 + 204);
    }
    v18 = v10[4];
    if ( (v18 & 0x80u) != 0 )
    {
      if ( TxfIsCurrentHandleInTransaction((__int64)Context, v72) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 1211496LL);
        v53 = -1072103334;
        goto LABEL_140;
      }
      v30 = v73;
      if ( (*(_DWORD *)(v73 + 184) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute((__int64)Context, v73, 0LL, v13);
      if ( *(_BYTE *)(v73 + 444) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226619LL, 1211520LL);
        v53 = -1073740677;
        goto LABEL_140;
      }
      if ( (*(_DWORD *)(v30 + 184) & 8) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226618LL, 1211530LL);
        v53 = -1073740678;
        goto LABEL_140;
      }
      _InterlockedOr((volatile signed __int32 *)(v72 + 8), 0x80u);
      *(_DWORD *)(v72 + 120) = *v10;
    }
    else if ( (v18 & 0x100) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v72 + 8), 0xFFFFFF7F);
    }
    else
    {
      *(_DWORD *)(v72 + 100) |= *v10;
    }
    if ( (v10[4] & 0x4000) == 0 )
    {
LABEL_140:
      if ( v54 )
        NtfsReleaseFcb((__int64)Context, *(_QWORD *)(v73 + 168));
      if ( v55 )
      {
        v40 = v57;
        if ( *(_WORD *)v57 != 1794 )
          v40 = *(_QWORD *)(v57 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v40 + 104));
      }
      if ( v56 )
        ExReleaseResourceLite((PERESOURCE)(v74 + 2232));
      if ( v53 != 259 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          if ( v53 )
            NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v53, 1211784LL);
        }
        LOBYTE(v13) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v53, v13, v53 >= 0);
      }
      return (unsigned int)v53;
    }
    v31 = v73;
    if ( !*(_DWORD *)(v73 + 528) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v73 + 168) + 4LL) & 0x20100) != 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_57;
        v19 = 1211590LL;
        goto LABEL_56;
      }
      v32 = v73;
      if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v73 + 272) + 16LL)) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_110:
          v53 = -1073741757;
          goto LABEL_140;
        }
        v34 = 1211613LL;
LABEL_109:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, v34);
        goto LABEL_110;
      }
      if ( *(_DWORD *)(v73 + 220) )
      {
        for ( i = 0; ; ++i )
        {
          v62 = i;
          if ( i >= 2 )
            break;
          v36 = *(_QWORD *)&Context[2 * i + 10];
          if ( !v36 || v36 == *(_QWORD *)(v31 + 168) )
          {
            *(_QWORD *)&Context[2 * i + 10] = *(_QWORD *)(v31 + 168);
            break;
          }
        }
        v37 = FsRtlCheckOplock(
                (POPLOCK)(v73 + 88),
                Irp,
                Context,
                NtfsOplockComplete,
                (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
        v53 = v37;
        if ( v37 )
        {
          if ( v37 == 259 )
          {
            v54 = 0;
            v55 = 0;
          }
          else if ( Context )
          {
            for ( j = 0; ; ++j )
            {
              v63 = j;
              if ( j >= 2 )
                break;
              if ( *(_QWORD *)&Context[2 * j + 10] == *(_QWORD *)(v31 + 168) )
                *(_QWORD *)&Context[2 * j + 10] = 0LL;
            }
          }
          goto LABEL_140;
        }
        if ( Context )
        {
          for ( k = 0; ; ++k )
          {
            v64 = k;
            if ( k >= 2 )
              break;
            if ( *(_QWORD *)&Context[2 * k + 10] == *(_QWORD *)(v31 + 168) )
              *(_QWORD *)&Context[2 * k + 10] = 0LL;
          }
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_110;
        v34 = 1211700LL;
        goto LABEL_109;
      }
      if ( !*(_DWORD *)(v31 + 528) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v32 + 272) + 16LL) )
        {
          v53 = NtfsCacheCoherencyFlush((__int64)Context, v33, v73, 0LL, *(_QWORD *)(v73 + 32), 0, 0);
          if ( v53 < 0 )
            goto LABEL_140;
        }
      }
    }
    if ( (*(_DWORD *)(v72 + 8) & 0x8000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v72 + 8), 0x8000u);
      ++*(_DWORD *)(v31 + 528);
    }
    goto LABEL_140;
  }
  if ( (v11 & 0x100) != 0 )
  {
    if ( (v11 & 0xFFFFFEFF) != 0 )
    {
      v42 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211071LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v42;
      v43 = 1211072LL;
      goto LABEL_275;
    }
    if ( v8 == 3 )
    {
      v42 = -1073740676;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226620LL, 1211083LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740676, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v42;
      v43 = 1211084LL;
      goto LABEL_275;
    }
    if ( v8 != 2 )
    {
      v42 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211089LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v42;
      v43 = 1211090LL;
      goto LABEL_275;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 80LL) & 8) == 0 )
    {
      v42 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211099LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v42;
      v43 = 1211100LL;
      goto LABEL_275;
    }
    goto LABEL_16;
  }
  if ( (v11 & 0x4000) != 0 )
  {
    if ( (v11 & 0xFFFFBFFF) != 0 )
    {
      v42 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211111LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v42;
      v43 = 1211112LL;
      goto LABEL_275;
    }
    if ( v8 != 2 )
    {
      v42 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211121LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v42;
      v43 = 1211122LL;
      goto LABEL_275;
    }
    goto LABEL_16;
  }
  if ( (v11 & 0xFFFFC9F2) != 0
    || (v11 & 0x400) != 0 && v8 != 2
    || (v11 & 0xC) != 0 && *(_BYTE *)(v5 + 1) != 4
    || (*v10 & 0xFFFFFFF0) != 0 )
  {
    v42 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211151LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v9, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v42;
    v43 = 1211152LL;
    goto LABEL_275;
  }
  if ( !*v10 || (*(_DWORD *)(v74 + 4) & 0x2000000) == 0 )
  {
    if ( (v11 & 0x1000) != 0 )
    {
      if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v57 + 8) )
      {
        v42 = -1073741637;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1211170LL);
        LOBYTE(v46) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, v46, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v42;
        v43 = 1211171LL;
        goto LABEL_275;
      }
      if ( (*(_WORD *)(v72 + 104) & 0x300) == 0 )
        v4 = 4096;
    }
    goto LABEL_16;
  }
  v42 = -1073741662;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1211162LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, v9, 0);
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return v42;
  v43 = 1211163LL;
LABEL_275:
  NtfsStatusTraceAndDebugInternal(0LL, v42, v43);
  return v42;
}
