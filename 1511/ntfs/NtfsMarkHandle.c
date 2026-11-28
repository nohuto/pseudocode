/*
 * XREFs of NtfsMarkHandle @ 0x1C011F5B4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017848 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0018000 (NtfsCacheCoherencyFlush.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C011FE54 (TxfMarkObjectAsClfsLog.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C0147998 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsTelemetryPinFile @ 0x1C0148F00 (NtfsTelemetryPinFile.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C0180CE8 (NtfsIsFrsConsolidationAllowedOnFile.c)
 */

__int64 __fastcall NtfsMarkHandle(_DWORD *Context, _IRP *Irp)
{
  __int64 v4; // r15
  int v5; // eax
  __int64 v6; // r9
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // r9
  int *v10; // r12
  int v11; // edx
  int v12; // r8d
  __int64 v13; // r15
  __int64 v14; // r9
  int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // rdi
  int v18; // edx
  int v19; // eax
  int v20; // r8d
  __int64 v21; // r15
  _QWORD *NextChildScb; // rax
  unsigned int v23; // r10d
  unsigned int v24; // r11d
  int v25; // r8d
  int v26; // r9d
  _QWORD *v27; // rdi
  __int64 v28; // rdx
  _QWORD *v29; // rdx
  int v30; // eax
  __int64 v31; // r15
  __int64 v32; // rdi
  __int64 v33; // r13
  __int64 v34; // rdx
  int v35; // r8d
  unsigned int v36; // edx
  __int64 v37; // rcx
  NTSTATUS v38; // eax
  int v39; // eax
  unsigned __int32 v41; // edi
  int v42; // r8d
  unsigned int v43; // eax
  void *v44; // rcx
  int v45; // r8d
  __int64 v46; // r9
  __int64 v47; // r9
  __int64 v48; // rax
  __int64 v49; // rdi
  __int64 v50; // r9
  NTSTATUS v51; // [rsp+40h] [rbp-98h]
  char v52; // [rsp+44h] [rbp-94h]
  char v53; // [rsp+45h] [rbp-93h]
  char v54; // [rsp+46h] [rbp-92h]
  __int64 v55; // [rsp+48h] [rbp-90h] BYREF
  __int64 v56; // [rsp+50h] [rbp-88h] BYREF
  int v57; // [rsp+58h] [rbp-80h]
  int v58; // [rsp+5Ch] [rbp-7Ch]
  int v59; // [rsp+60h] [rbp-78h]
  int v60; // [rsp+64h] [rbp-74h]
  int v61; // [rsp+68h] [rbp-70h]
  unsigned int v62; // [rsp+6Ch] [rbp-6Ch]
  int v63; // [rsp+70h] [rbp-68h]
  PVOID Object; // [rsp+78h] [rbp-60h] BYREF
  int v65; // [rsp+80h] [rbp-58h] BYREF
  __int64 v66; // [rsp+88h] [rbp-50h]
  int v67; // [rsp+90h] [rbp-48h]
  __int64 v68; // [rsp+98h] [rbp-40h]
  __int64 v69; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v70; // [rsp+F8h] [rbp+20h] BYREF

  v52 = 0;
  v54 = 0;
  Context[2] |= 1u;
  v4 = *((_QWORD *)Irp + 23);
  v5 = NtfsDecodeFileObject((int)Context, *(_QWORD *)(v4 + 48), (__int64)&v55, &v56, (__int64)&v70, (__int64)&v69, 1);
  v7 = v5;
  if ( ((v5 - 2) & 0xFFFFFFFA) != 0 || v5 == 7 )
  {
    v41 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1208923);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v41;
    v42 = 1208924;
    goto LABEL_276;
  }
  if ( IoIs32bitProcess(Irp) )
  {
    if ( *(_DWORD *)(v4 + 16) < 0xCu )
    {
      v41 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741789, 1208939);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1208940;
      goto LABEL_276;
    }
    v8 = *((_QWORD *)Irp + 3);
    v67 = *(_DWORD *)(v8 + 8);
    v65 = *(_DWORD *)v8;
    v66 = *(int *)(v8 + 4);
    v10 = &v65;
  }
  else
  {
    if ( *(_DWORD *)(v4 + 16) < 0x18u )
    {
      v41 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741789, 1208961);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1208962;
      goto LABEL_276;
    }
    v10 = (int *)*((_QWORD *)Irp + 3);
  }
  v11 = v10[4];
  if ( (v11 & 0x80u) != 0 )
  {
    if ( (v11 & 0xFFFFFF7F) != 0 )
    {
      v41 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1208991);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1208992;
      goto LABEL_276;
    }
    if ( v7 == 3 )
    {
      v41 = -1073740676;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073740676, 1209003);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740676, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1209004;
      goto LABEL_276;
    }
    if ( v7 != 2 )
    {
      v41 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1209009);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1209010;
      goto LABEL_276;
    }
    v8 = *(unsigned int *)(*(_QWORD *)(v4 + 48) + 80LL);
    if ( (v8 & 8) == 0 )
    {
      v41 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1209019);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1209020;
      goto LABEL_276;
    }
    v43 = *(_DWORD *)(v55 + 6812);
    if ( v43 < 2 )
    {
      v41 = -1073740679;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073740679, 1209031);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740679, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1209032;
      goto LABEL_276;
    }
    if ( *v10 > v43 - 1 )
    {
      v41 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1209042);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1209043;
      goto LABEL_276;
    }
    goto LABEL_16;
  }
  if ( (v11 & 0x100) != 0 )
  {
    if ( (v11 & 0xFFFFFEFF) != 0 )
    {
      v41 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1209055);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1209056;
      goto LABEL_276;
    }
    if ( v7 == 3 )
    {
      v41 = -1073740676;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073740676, 1209067);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740676, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1209068;
      goto LABEL_276;
    }
    if ( v7 != 2 )
    {
      v41 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1209073);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1209074;
      goto LABEL_276;
    }
    v8 = *(unsigned int *)(*(_QWORD *)(v4 + 48) + 80LL);
    if ( (v8 & 8) == 0 )
    {
      v41 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1209083);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1209084;
      goto LABEL_276;
    }
    goto LABEL_16;
  }
  if ( (v11 & 0x4000) != 0 )
  {
    if ( (v11 & 0xFFFFBFFF) != 0 )
    {
      v41 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1209095);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1209096;
      goto LABEL_276;
    }
    if ( v7 != 2 )
    {
      v41 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1209105);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1209106;
      goto LABEL_276;
    }
    goto LABEL_16;
  }
  if ( (v11 & 0xFFFFC9F2) != 0
    || (v11 & 0x400) != 0 && v7 != 2
    || (v11 & 0xC) != 0 && *(_BYTE *)(v4 + 1) != 4
    || (*v10 & 0xFFFFFFF0) != 0 )
  {
    v41 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1209135);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v9, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v41;
    v42 = 1209136;
    goto LABEL_276;
  }
  if ( !*v10 || (*(_DWORD *)(v55 + 4) & 0x2000000) == 0 )
  {
    if ( (v11 & 0x1000) != 0 )
    {
      if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v56 + 8) )
      {
        v41 = -1073741637;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741637, 1209154);
        LOBYTE(v9) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, v9, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v41;
        v42 = 1209155;
        goto LABEL_276;
      }
      v8 = *(unsigned __int16 *)(v69 + 104);
      LOWORD(v8) = v8 & 0x300;
      v12 = 0;
      if ( !(_WORD)v8 )
        v12 = 4096;
LABEL_17:
      if ( *((_BYTE *)Irp + 64) )
      {
        if ( *(_BYTE *)(v4 + 1) != 4 )
        {
          LOBYTE(v8) = (v11 & 0x180) == 0;
          if ( ((unsigned __int8)v8 & ((*(_WORD *)(v69 + 104) & 0x200) == 0)) != 0
            && (((v12 | 0x2201) & v11) != 0 || *v10 && (*v10 & 0xF) != 8) )
          {
            v44 = (void *)*((_QWORD *)v10 + 1);
            if ( !v44 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741790, 1209192);
              LOBYTE(v9) = 1;
              NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741790, v9, 0);
              if ( !(_BYTE)NtfsStatusDebugFlags )
                return 3221225506LL;
              v45 = 1209193;
LABEL_246:
              NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v45);
              return 3221225506LL;
            }
            v51 = ObReferenceObjectByHandle(v44, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
            if ( v51 < 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, v51, 1209205);
              LOBYTE(v46) = 1;
              NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v51, v46, 0);
              return (unsigned int)v51;
            }
            if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v55 + 232) )
            {
              ObfDereferenceObject(Object);
              v41 = -1073741811;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1209218);
              LOBYTE(v47) = 1;
              NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v47, 0);
              if ( !(_BYTE)NtfsStatusDebugFlags )
                return v41;
              v42 = 1209219;
              goto LABEL_276;
            }
            v48 = *((_QWORD *)Object + 3);
            v68 = v48;
            if ( v48 )
            {
              v55 = *(_QWORD *)(v48 + 176);
              v49 = *((_QWORD *)Object + 4);
            }
            else
            {
              v49 = 0LL;
            }
            ObfDereferenceObject(Object);
            if ( !v49 || (*(_WORD *)(v49 + 104) & 0x200) == 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741790, 1209234);
              LOBYTE(v50) = 1;
              NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741790, v50, 0);
              if ( !(_BYTE)NtfsStatusDebugFlags )
                return 3221225506LL;
              v45 = 1209235;
              goto LABEL_246;
            }
          }
        }
      }
      if ( (v10[4] & 0x20C) != 0 )
      {
        NtfsAcquireSharedVcb((__int64)Context, v55, 1);
        v54 = 1;
      }
      if ( *(_QWORD *)(v56 + 104) )
      {
        NtfsAcquirePagingResourceExclusive(v8, v56, 1u);
        v52 = 1;
      }
      v13 = v70;
      NtfsAcquireExclusiveScbEx((__int64)Context, v70, 0);
      v53 = 1;
      v15 = *(_DWORD *)(v13 + 496);
      if ( (v15 & 0x10000) != 0 )
        v16 = 3221226094LL;
      else
        v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v51 = v16;
      if ( (int)v16 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v16, 1209281);
        goto LABEL_140;
      }
      v17 = v69;
      if ( (*(_DWORD *)(v69 + 4) & 0x8000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 1209293);
        v51 = -1073741816;
        goto LABEL_140;
      }
      v18 = v10[4];
      LOBYTE(v16) = (v15 & 2) != 0;
      if ( ((unsigned __int8)v16 & ((v18 & 1) != 0)) != 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_56:
          v51 = -1073741790;
          goto LABEL_140;
        }
        v20 = 1209313;
LABEL_55:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v20);
        goto LABEL_56;
      }
      if ( (v18 & 0x1000) != 0 )
      {
        v16 = *(unsigned int *)(v56 + 16);
        if ( (v16 & 2) != 0 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_56;
          v20 = 1209327;
          goto LABEL_55;
        }
      }
      if ( (v18 & 0x200) != 0 && ((*(_DWORD *)(v56 + 4) & 0x40000000) != 0 || *((_BYTE *)Irp + 64)) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_56;
        v20 = 1209341;
        goto LABEL_55;
      }
      if ( (v18 & 4) != 0 )
        TxfMarkObjectAsClfsLog(Context, v70, v69);
      if ( (v10[4] & 8) != 0 )
        TxfUnmarkObjectAsClfsLog(v70, v69);
      if ( (v10[4] & 1) != 0 )
      {
        *(_DWORD *)(v17 + 4) |= 0x8000000u;
        *(_DWORD *)(v13 + 496) |= 2u;
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryPinFile(v55);
      }
      if ( (v10[4] & 0x1000) != 0 )
      {
        *(_DWORD *)(v56 + 16) |= 2u;
        *(_DWORD *)(v69 + 8) |= 0x1000u;
      }
      v16 = 0x2000LL;
      if ( (v10[4] & 0x2000) != 0 )
        *(_DWORD *)(v69 + 8) |= 0x2000u;
      if ( (v10[4] & 0x200) != 0 )
      {
        v60 = 0;
        v57 = 0;
        v21 = 0LL;
        *(_DWORD *)(v69 + 8) |= 0x200u;
        *(_DWORD *)(v56 + 4) |= 0x40000000u;
        _InterlockedIncrement((volatile signed __int32 *)(v55 + 256));
        while ( 1 )
        {
          NextChildScb = NtfsGetNextChildScb(v56, v21, 1);
          v21 = (__int64)NextChildScb;
          if ( !NextChildScb )
            break;
          v25 = 0;
          v59 = 0;
          v26 = 0;
          v58 = 0;
          v27 = NextChildScb + 58;
          if ( (_QWORD *)*v27 == v27 )
            v28 = 0LL;
          else
            v28 = *v27 - 40LL;
          while ( v28 )
          {
            if ( (*(_DWORD *)(v28 + 8) & 4) == 0 )
              v59 = ++v25;
            if ( (*(_DWORD *)(v28 + 4) & 0x80000) == 0 && !*(_WORD *)(*(_QWORD *)(v28 + 112) + 75LL) )
              v58 = --v26;
            v29 = *(_QWORD **)(v28 + 40);
            if ( v27 == v29 )
              v28 = 0LL;
            else
              v28 = (__int64)(v29 - 5);
          }
          v60 = v25 + v23;
          v57 = v26 + v24;
        }
        _InterlockedExchangeAdd((volatile signed __int32 *)(v55 + 252), v23);
        _InterlockedExchangeAdd((volatile signed __int32 *)(v55 + 248), v24);
      }
      if ( (v10[4] & 0x400) != 0 )
      {
        v30 = *(_DWORD *)(v69 + 8);
        if ( (v30 & 0x400) == 0 )
        {
          v16 = v70;
          if ( *(_DWORD *)(v70 + 204) == -1 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1209460);
            v51 = -1073741811;
            goto LABEL_140;
          }
          *(_DWORD *)(v69 + 8) = v30 | 0x400;
          ++*(_DWORD *)(v16 + 204);
        }
      }
      v19 = v10[4];
      if ( (v19 & 0x80u) != 0 )
      {
        if ( TxfIsCurrentHandleInTransaction((__int64)Context, v69) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1072103334, 1209480);
          v51 = -1072103334;
          goto LABEL_140;
        }
        v31 = v70;
        if ( (*(_DWORD *)(v70 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute((__int64)Context, v70, 0LL, v14);
        LOBYTE(v16) = *(_BYTE *)(v70 + 444);
        if ( (_BYTE)v16 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073740677, 1209504);
          v51 = -1073740677;
          goto LABEL_140;
        }
        if ( (*(_DWORD *)(v31 + 184) & 8) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073740678, 1209514);
          v51 = -1073740678;
          goto LABEL_140;
        }
        v16 = v69;
        *(_DWORD *)(v69 + 8) |= 0x80u;
        *(_DWORD *)(v16 + 120) = *v10;
      }
      else if ( (v19 & 0x100) != 0 )
      {
        *(_DWORD *)(v69 + 8) &= ~0x80u;
      }
      else
      {
        v16 = v69;
        *(_DWORD *)(v69 + 100) |= *v10;
      }
      if ( (v10[4] & 0x4000) == 0 )
      {
LABEL_140:
        if ( v53 )
          NtfsReleaseFcb((__int64)Context, *(_QWORD *)(v70 + 168));
        if ( v52 )
          NtfsReleasePagingResourcePriv(v16, v56);
        if ( v54 )
          ExReleaseResourceLite((PERESOURCE)(v55 + 2176));
        if ( v51 != 259 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            if ( v51 )
              NtfsStatusTraceAndDebugInternal((__int64)Context, v51, 1209768);
          }
          LOBYTE(v14) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v51, v14, v51 >= 0);
        }
        return (unsigned int)v51;
      }
      v32 = v70;
      if ( !*(_DWORD *)(v70 + 528) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v70 + 168) + 4LL) & 0x20100) != 0 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_56;
          v20 = 1209574;
          goto LABEL_55;
        }
        v33 = v70;
        if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v70 + 272) + 16LL)) )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
          {
LABEL_110:
            v51 = -1073741757;
            goto LABEL_140;
          }
          v35 = 1209597;
LABEL_109:
          NtfsStatusTraceAndDebugInternal(0LL, -1073741757, v35);
          goto LABEL_110;
        }
        if ( *(_DWORD *)(v70 + 220) )
        {
          v36 = 0;
          v62 = 0;
          while ( v36 < 2 )
          {
            v37 = *(_QWORD *)&Context[2 * v36 + 10];
            if ( !v37 || v37 == *(_QWORD *)(v32 + 168) )
            {
              *(_QWORD *)&Context[2 * v36 + 10] = *(_QWORD *)(v32 + 168);
              break;
            }
            v62 = ++v36;
          }
          v38 = FsRtlCheckOplock(
                  (POPLOCK)(v70 + 88),
                  Irp,
                  Context,
                  NtfsOplockComplete,
                  (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
          v51 = v38;
          if ( v38 )
          {
            if ( v38 == 259 )
            {
              v53 = 0;
              v52 = 0;
            }
            else if ( Context )
            {
              v16 = 0LL;
              v61 = 0;
              while ( (unsigned int)v16 < 2 )
              {
                if ( *(_QWORD *)&Context[2 * (unsigned int)v16 + 10] == *(_QWORD *)(v32 + 168) )
                  *(_QWORD *)&Context[2 * (unsigned int)v16 + 10] = 0LL;
                v16 = (unsigned int)(v16 + 1);
                v61 = v16;
              }
            }
            goto LABEL_140;
          }
          if ( Context )
          {
            v16 = 0LL;
            v63 = 0;
            while ( (unsigned int)v16 < 2 )
            {
              if ( *(_QWORD *)&Context[2 * (unsigned int)v16 + 10] == *(_QWORD *)(v32 + 168) )
                *(_QWORD *)&Context[2 * (unsigned int)v16 + 10] = 0LL;
              v16 = (unsigned int)(v16 + 1);
              v63 = v16;
            }
          }
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_110;
          v35 = 1209684;
          goto LABEL_109;
        }
        if ( !*(_DWORD *)(v32 + 528) )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v33 + 272) + 16LL) )
          {
            v51 = NtfsCacheCoherencyFlush((__int64)Context, v34, v70, 0LL, *(_QWORD *)(v70 + 32), 0, 0);
            if ( v51 < 0 )
              goto LABEL_140;
          }
        }
      }
      v16 = v69;
      v39 = *(_DWORD *)(v69 + 8);
      if ( (v39 & 0x8000) == 0 )
      {
        *(_DWORD *)(v69 + 8) = v39 | 0x8000;
        ++*(_DWORD *)(v32 + 528);
      }
      goto LABEL_140;
    }
LABEL_16:
    v12 = 0;
    goto LABEL_17;
  }
  v41 = -1073741662;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741662, 1209146);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741662, v9, 0);
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return v41;
  v42 = 1209147;
LABEL_276:
  NtfsStatusTraceAndDebugInternal(0LL, v41, v42);
  return v41;
}
