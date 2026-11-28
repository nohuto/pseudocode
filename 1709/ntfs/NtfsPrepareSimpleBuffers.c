/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x1C00131C0
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C00129B0 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0003CF8 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003DB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsGetReservedBuffer @ 0x1C0004EBC (NtfsGetReservedBuffer.c)
 *     NtfsReserveClusters @ 0x1C0008E7C (NtfsReserveClusters.c)
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C0014E40 (NtfsSetupSubrequest.c)
 *     NtfsFillIrpBuffer @ 0x1C00175A8 (NtfsFillIrpBuffer.c)
 *     NtfsTransformUsaBlock @ 0x1C0024CE0 (NtfsTransformUsaBlock.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C003E75C (NtfsBlockOnReservedBuffer.c)
 *     NtfsEncryptBuffers @ 0x1C003F6E4 (NtfsEncryptBuffers.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     LfsCheckWriteThroughIo @ 0x1C0140448 (LfsCheckWriteThroughIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsPrepareSimpleBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        size_t Size,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  void *v8; // r11
  char v10; // di
  __int64 v11; // r12
  unsigned __int8 v13; // r9
  __int64 v15; // rcx
  __int16 v16; // dx
  __int16 v17; // r10
  __int64 v18; // rcx
  bool v19; // dl
  unsigned int v20; // ebp
  int v21; // edx
  unsigned int v22; // r13d
  __int64 v23; // r12
  char v24; // al
  __int64 v25; // r9
  int v26; // r8d
  __int64 v27; // rdi
  __int64 v28; // r10
  __int64 v29; // rdi
  unsigned int v30; // edi
  int v31; // r9d
  unsigned int v32; // r12d
  int v33; // r8d
  unsigned int v34; // r12d
  int v35; // ecx
  __int64 v36; // rax
  int v37; // eax
  unsigned int v38; // r9d
  _QWORD *v39; // rbp
  int v41; // eax
  int v42; // ecx
  __int64 v43; // r10
  int v44; // ecx
  char *v45; // rax
  __int64 v46; // rax
  unsigned int v47; // ecx
  unsigned __int16 v48; // r13
  PVOID PoolWithTag; // r15
  int *v50; // rdi
  unsigned int v51; // edx
  __int64 *ReservedBuffer; // rcx
  _IRP *v53; // r11
  struct _MDL *Mdl; // rax
  struct _MDL *v55; // rdi
  char v56; // al
  int v57; // r8d
  int v58; // ecx
  void *v59; // rcx
  __int64 v60; // rcx
  int v61; // eax
  signed __int64 v62; // rcx
  int BugCheckOnFailure; // [rsp+20h] [rbp-B8h]
  unsigned __int8 v64; // [rsp+50h] [rbp-88h]
  char v65; // [rsp+51h] [rbp-87h]
  char v66; // [rsp+52h] [rbp-86h]
  unsigned int v67; // [rsp+54h] [rbp-84h]
  unsigned int v68; // [rsp+58h] [rbp-80h]
  int v69; // [rsp+5Ch] [rbp-7Ch]
  int v70; // [rsp+60h] [rbp-78h]
  char *v71; // [rsp+68h] [rbp-70h]
  __int64 v72; // [rsp+70h] [rbp-68h] BYREF
  __int64 v73; // [rsp+78h] [rbp-60h]
  __int64 v74[3]; // [rsp+80h] [rbp-58h] BYREF
  char *v75; // [rsp+E0h] [rbp+8h]
  char v77; // [rsp+F0h] [rbp+18h]
  __int64 *v78; // [rsp+F0h] [rbp+18h]
  __int64 v79; // [rsp+F8h] [rbp+20h]

  v79 = a4;
  v8 = 0LL;
  v10 = *(_BYTE *)(a1 + 8) & 1;
  v68 = 0;
  v11 = a4;
  v69 = 0;
  v66 = v10;
  v13 = *(_BYTE *)(a1 + 24);
  v15 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v16 = 0x8000;
  v73 = v15;
  v17 = -32513;
  v64 = v13;
  if ( v13 != 4 )
    goto LABEL_2;
  if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
  {
    v69 = 8;
    if ( (dword_1C00841F0 & 0x200000) != 0 )
    {
      v69 = 12;
    }
    else if ( a3 == *(_QWORD *)(v15 + 64) && (*(_DWORD *)(v15 + 4) & 0x1000) != 0 )
    {
      v56 = LfsCheckWriteThroughIo(*(_QWORD *)(v15 + 224));
      v58 = v57;
      if ( v56 )
        v58 = 12;
      v69 = v58;
    }
  }
  if ( ((unsigned __int16)v17 & *(_WORD *)(a3 + 444)) == v16 )
    v65 = 1;
  else
LABEL_2:
    v65 = (char)v8;
  v18 = *(_QWORD *)(a3 + 488);
  v19 = v18 && *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && *(_DWORD *)(a3 + 184) >= (int)v8;
  LOBYTE(v75) = v19;
  if ( *(_DWORD *)(a3 + 240) == 128
    && (a6 & 6) == 0
    && (*(_WORD *)(a3 + 444) & 0x4000) != 0
    && !v18
    && *(_QWORD *)(a3 + 592) != -1LL )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 790119LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 790119LL);
  }
  if ( *(_BYTE *)(a8 + 110) == (_BYTE)v8 )
  {
    v20 = Size;
  }
  else
  {
    v62 = *(_QWORD *)(a8 + 160);
    if ( v11 >= v62 )
      return 0xFFFFFFFFLL;
    v20 = Size;
    if ( v11 + (unsigned int)Size > v62 )
      v20 = v62 - v11;
  }
  if ( v13 != 4 || (*(_DWORD *)(a3 + 496) & 8) == 0 && !v19 )
  {
    v71 = v75;
    v67 = *(_DWORD *)(a8 + 64);
    *(_DWORD *)(a8 + 76) = v20;
    *(_QWORD *)(a8 + 68) = v8;
    goto LABEL_12;
  }
  v41 = *(_DWORD *)(a8 + 76);
  v42 = *(_DWORD *)(a8 + 68);
  if ( v41 != v42 )
  {
    v71 = v75;
    v20 = v41 - v42;
    v67 = *(_DWORD *)(a8 + 68);
    goto LABEL_12;
  }
  v43 = *(_QWORD *)(a8 + 48);
  v44 = 32;
  if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    v44 = 16;
  if ( v43 )
  {
    if ( (*(_BYTE *)(v43 + 10) & 5) != 0 )
    {
      v45 = *(char **)(v43 + 24);
      goto LABEL_57;
    }
LABEL_56:
    v45 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v43, 0, MmCached, 0LL, (ULONG)v8, v44 | 0x40000000u);
    v8 = 0LL;
LABEL_57:
    v71 = v45;
    goto LABEL_58;
  }
  v71 = *(char **)(a8 + 56);
  if ( v71 )
    goto LABEL_58;
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
    v44 = 32;
  v43 = *(_QWORD *)(a2 + 8);
  if ( v43 )
  {
    if ( (*(_BYTE *)(v43 + 10) & 5) == 0 )
      goto LABEL_56;
    v71 = *(char **)(v43 + 24);
  }
  else
  {
    v71 = *(char **)(a2 + 112);
  }
LABEL_58:
  v46 = *(_QWORD *)(a8 + 32);
  if ( v46 && *(_DWORD *)(a8 + 40) >= v20 )
    goto LABEL_80;
  v47 = *(_DWORD *)(a8 + 40);
  if ( v20 <= v47 && v46 )
    goto LABEL_77;
  if ( *(_QWORD *)(a8 + 48) )
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = v47;
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a3 + 176), *(_QWORD *)(a2 + 8), *(void **)(a8 + 32));
    v8 = 0LL;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(a8 + 48);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 56);
    *(_QWORD *)(a8 + 48) = 0LL;
    *(_QWORD *)(a8 + 32) = 0LL;
  }
  *(_DWORD *)(a8 + 40) = v20;
  v48 = 2;
  PoolWithTag = v8;
  v78 = (__int64 *)v8;
  if ( (*(_DWORD *)(a3 + 496) & 8) != 0 )
    v48 = 1;
  if ( v48 == 1 )
    v50 = *(int **)(*(_QWORD *)(a1 + 64) + 5552LL);
  else
    v50 = &dword_1C00843E0;
  if ( *((struct _KTHREAD **)v50 + 1) != KeGetCurrentThread() )
  {
    if ( *((_BYTE *)v50 + 120)
      || (v51 = *(_DWORD *)(a8 + 40), v51 < 0x8000)
      || v51 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 5552LL) + 144LL) && (v48 == 1 || v51 > dword_1C00844B0) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, *(unsigned int *)(a8 + 40), 0x3966744Eu);
      if ( !PoolWithTag && !*((_BYTE *)v50 + 120) )
      {
        ReservedBuffer = NtfsGetReservedBuffer(a1, v48);
        v78 = ReservedBuffer;
        goto LABEL_71;
      }
LABEL_70:
      ReservedBuffer = v78;
LABEL_71:
      v53 = 0LL;
      goto LABEL_72;
    }
  }
  v78 = NtfsGetReservedBuffer(a1, v48);
  ReservedBuffer = v78;
  if ( !v78 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, *(unsigned int *)(a8 + 40), 0x3966744Eu);
    goto LABEL_70;
  }
  while ( 1 )
  {
LABEL_72:
    if ( PoolWithTag )
      goto LABEL_73;
    if ( ReservedBuffer )
      break;
    ReservedBuffer = (__int64 *)NtfsBlockOnReservedBuffer(a1, v48);
    v78 = ReservedBuffer;
    v53 = 0LL;
LABEL_73:
    if ( ReservedBuffer )
      break;
    Mdl = IoAllocateMdl(PoolWithTag, *(_DWORD *)(a8 + 40), 0, 0, v53);
    v55 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      MmMdlPageContentsState(v55, 1LL);
      goto LABEL_76;
    }
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 64), 0LL, PoolWithTag);
    ReservedBuffer = v78;
    v53 = 0LL;
    PoolWithTag = 0LL;
  }
  PoolWithTag = (PVOID)*ReservedBuffer;
  *(_DWORD *)(a8 + 40) = *((_DWORD *)ReservedBuffer + 4);
  v55 = (struct _MDL *)ReservedBuffer[1];
LABEL_76:
  *(_QWORD *)(a8 + 32) = PoolWithTag;
  *(_QWORD *)(a8 + 48) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a8 + 56) = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a2 + 8) = v55;
  v10 = v66;
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 32);
LABEL_77:
  if ( *(_DWORD *)(a8 + 40) < v20 )
  {
    v20 = *(_DWORD *)(a8 + 40);
    if ( !v10 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790231LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790231LL);
    }
  }
  else if ( !v10 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 168) + 64LL) = a8;
  }
LABEL_80:
  if ( (_BYTE)v75 )
  {
    if ( !v71 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 790255LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 790255LL);
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x6000000) == 0 )
      NtfsEncryptBuffers(
        (_DWORD)v71 + *(_DWORD *)(a8 + 64),
        a3,
        v11,
        v20,
        (__int64)&v71[*(unsigned int *)(a8 + 64)],
        *(_QWORD *)(a8 + 32));
  }
  else
  {
    NtfsTransformUsaBlock(*(PMDL *)(a8 + 48), v20, *(_DWORD *)(a8 + 64));
  }
  LODWORD(v8) = 0;
  *(_DWORD *)(a8 + 76) = v20;
  *(_QWORD *)(a8 + 68) = 0LL;
  v67 = 0;
LABEL_12:
  v21 = (int)v8;
  v70 = (int)v8;
  *a7 = (_DWORD)v8;
  v22 = v11 & *(_DWORD *)(*(_QWORD *)(a1 + 64) + 472LL);
  if ( !v20 )
  {
LABEL_125:
    v38 = v68;
    goto LABEL_35;
  }
  while ( 2 )
  {
    if ( *a7 == 8 )
      goto LABEL_125;
    v23 = v11 >> *(_BYTE *)(*(_QWORD *)(a1 + 64) + 480LL);
    while ( *(_DWORD *)(a1 + 256) )
    {
      v59 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
      if ( v59 )
      {
        CcUnpinData(v59);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
    v24 = NtfsLookupAllocation(a1, a3, v23, v74, &v72);
    v77 = v24;
    if ( !v24 )
    {
      v60 = *(_QWORD *)(a1 + 64);
      if ( (*(_DWORD *)(v60 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v60 + 48) && (*(_WORD *)(a3 + 444) & 0x80FF) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790401, v25, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C0F81LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790401LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790401LL);
      }
      v24 = 0;
    }
    if ( v65 )
    {
      if ( !v24 )
      {
        if ( !v66 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790448LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790448LL);
        }
        v21 = v70;
        LODWORD(v8) = 0;
        v38 = v68;
        v39 = (_QWORD *)a2;
        if ( !v70 )
          *(_QWORD *)(a8 + 68) = 0LL;
        goto LABEL_36;
      }
      if ( *(_QWORD *)(a8 + 48) && !(_BYTE)v75 )
      {
        NtfsDeallocateCompressionBuffer(a1, (_QWORD *)a2, a8, 1);
        v67 = *(_DWORD *)(a8 + 64);
      }
    }
    v26 = *(_DWORD *)(a3 + 184);
    if ( (v26 & 0x6000000) != 0 && (v25 = *(_QWORD *)(a3 + 592), v23 << *(_BYTE *)(*(_QWORD *)(a1 + 64) + 480LL) < v25) )
    {
      v27 = v72;
      if ( (v23 + v72 - 1) << *(_BYTE *)(*(_QWORD *)(a1 + 64) + 480LL) > v25 )
      {
        v27 = ((v25 + *(unsigned int *)(v73 + 472)) >> *(_BYTE *)(v73 + 480)) - v23;
        v72 = v27;
      }
    }
    else
    {
      v27 = v72;
    }
    v28 = v22;
    v29 = v27 << *(_BYTE *)(*(_QWORD *)(a1 + 64) + 480LL);
    if ( v29 - (unsigned __int64)v22 < v20 )
      v30 = v29 - v22;
    else
      v30 = v20;
    if ( !v30 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790562, v25, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C1022LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790562LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790562LL);
    }
    v31 = v64;
    if ( v64 == 4 && (_BYTE)v75 && (v26 & 0x6000000) != 0 )
    {
      if ( (v26 & 0x2000000) != 0 && v79 < *(_QWORD *)(a3 + 592)
        || (v26 & 0x4000000) != 0 && v79 >= *(_QWORD *)(a3 + 592) )
      {
        v32 = v67;
        NtfsEncryptBuffers(v67 + *(_DWORD *)(a8 + 32), a3, v79, v30, (__int64)&v71[v67], v67 + *(_QWORD *)(a8 + 32));
        v31 = 4;
        v28 = v22;
      }
      else
      {
        v32 = v67;
        memmove((void *)(*(_QWORD *)(a8 + 32) + v67), &v71[v67], v30);
        v31 = 4;
        v28 = v22;
      }
    }
    else
    {
      v32 = v67;
    }
    if ( !v77 )
    {
      if ( (_BYTE)v31 == 4 || *a7 && (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) == 0 )
      {
        v21 = v70;
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) != 0 )
        {
          v34 = v67;
          goto LABEL_33;
        }
        v38 = v68;
        v39 = (_QWORD *)a2;
      }
      else
      {
        v39 = (_QWORD *)a2;
        LOBYTE(BugCheckOnFailure) = 0;
        NtfsFillIrpBuffer(a1, a2, v30, v32, BugCheckOnFailure);
        if ( (*(_DWORD *)(a2 + 16) & 2) != 0
          && (*(_BYTE *)(a3 + 4) & 0x20) != 0
          && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
          && !NtfsReserveClusters(a1, a3, v79, v30, 0) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 790747LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 790747LL);
        }
        v61 = *(_DWORD *)(a8 + 68);
        v21 = v70;
        *(_DWORD *)(a8 + 72) = v61;
        *(_DWORD *)(a8 + 68) = v30 + v61;
        v38 = v30 + v68;
      }
      LODWORD(v8) = 0;
      goto LABEL_36;
    }
    if ( !v74[0] && !v22 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790623, v31, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C105FLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790623LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790623LL);
    }
    v33 = v69;
    if ( v20 == v30 && !*a7 )
      v33 = v69 | 0x100;
    v34 = v67;
    v35 = v33 | 0x200;
    if ( !*a7 )
      v35 = v33;
    v69 = v35;
    *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = NtfsSetupSubrequest(
                                                                         a1,
                                                                         a2,
                                                                         a3,
                                                                         v79,
                                                                         v28
                                                                       + (v74[0] << *(_BYTE *)(*(_QWORD *)(a1 + 64)
                                                                                             + 480LL)),
                                                                         v67,
                                                                         v30,
                                                                         v35,
                                                                         a6);
    v36 = *(_QWORD *)(a8 + 80);
    v21 = v70;
    if ( *(_QWORD *)(v36 + 16LL * (unsigned int)*a7 + 8) )
    {
      *(_DWORD *)(v36 + 16LL * (unsigned int)*a7) = v67;
      v21 = v30 + v70;
      v70 += v30;
      *(_DWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)(*a7)++ + 4) = v30;
LABEL_33:
      v37 = *(_DWORD *)(a8 + 68);
      LODWORD(v8) = 0;
      *(_DWORD *)(a8 + 72) = v37;
      v38 = v30 + v68;
      v67 = v30 + v34;
      v20 -= v30;
      *(_DWORD *)(a8 + 68) = v30 + v37;
      v22 = 0;
      v11 = v30 + v79;
      v68 += v30;
      v79 = v11;
      if ( (**(_DWORD **)(a1 + 168) & 0x4000) != 0 || !v20 )
        goto LABEL_35;
      continue;
    }
    break;
  }
  v38 = v68;
  LODWORD(v8) = 0;
LABEL_35:
  v39 = (_QWORD *)a2;
LABEL_36:
  if ( !v65 || v21 )
  {
    if ( *(_DWORD *)(a8 + 76) == *(_DWORD *)(a8 + 68) )
    {
      *(_QWORD *)(a8 + 72) = 0LL;
      *(_DWORD *)(a8 + 68) = (_DWORD)v8;
    }
    return v38;
  }
  else
  {
    *(_BYTE *)(a8 + 109) = 1;
    NtfsDeallocateCompressionBuffer(a1, v39, a8, 1);
    return 0xFFFFFFFFLL;
  }
}
