/*
 * XREFs of NtfsRepairCopiesInternal @ 0x1C01CF8D8
 * Callers:
 *     NtfsRepairCopies @ 0x1C01CF028 (NtfsRepairCopies.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsCallStorageDriver @ 0x1C0024058 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_ @ 0x1C003DFE8 (WPP_SF_.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 *     WPP_SF_qqq @ 0x1C003E1C0 (WPP_SF_qqq.c)
 *     WPP_SF_qZ @ 0x1C0043AE0 (WPP_SF_qZ.c)
 *     WPP_SF_qq @ 0x1C004404C (WPP_SF_qq.c)
 *     WPP_SF_qxxxx @ 0x1C004414C (WPP_SF_qxxxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsRepairCopiesInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        _DWORD *a7,
        int a8,
        __int64 a9,
        __int64 a10,
        struct _KEVENT *Object)
{
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r13
  __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // rdx
  char v20; // al
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r12
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdi
  unsigned __int64 v28; // rdi
  __int64 v29; // rbx
  char v30; // cl
  __int64 v31; // r10
  __int64 v32; // r8
  __int64 v33; // rdx
  char v34; // cl
  __int64 v35; // rdx
  unsigned __int64 v36; // rax
  int v37; // eax
  __int64 *v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  NTSTATUS v42; // r8d
  int v43; // r8d
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-138h]
  char v46; // [rsp+50h] [rbp-108h]
  char v47; // [rsp+51h] [rbp-107h]
  char v48; // [rsp+52h] [rbp-106h]
  _DWORD v49[3]; // [rsp+54h] [rbp-104h] BYREF
  unsigned __int64 v50; // [rsp+60h] [rbp-F8h]
  __int64 v51; // [rsp+68h] [rbp-F0h]
  int v52[2]; // [rsp+70h] [rbp-E8h] BYREF
  char *v53; // [rsp+78h] [rbp-E0h]
  __int64 v54; // [rsp+80h] [rbp-D8h]
  int v55[2]; // [rsp+88h] [rbp-D0h]
  __int64 v56; // [rsp+90h] [rbp-C8h]
  int v57[2]; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-B8h]
  __int64 v59; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v60; // [rsp+B0h] [rbp-A8h]
  __int64 v61; // [rsp+B8h] [rbp-A0h]
  __int64 v62[19]; // [rsp+C0h] [rbp-98h] BYREF
  _DWORD *Context; // [rsp+160h] [rbp+8h]
  unsigned __int32 v65; // [rsp+1A0h] [rbp+48h]

  Context = (_DWORD *)a1;
  v48 = 0;
  v46 = 0;
  v54 = 0LL;
  v51 = *(_QWORD *)(a6 + 8);
  v13 = v51;
  v50 = *(unsigned int *)(a6 + 16);
  *(_DWORD *)a10 = 16;
  *(_QWORD *)(a10 + 8) = v13;
  *(_DWORD *)(a10 + 4) = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 8);
  v47 = 1;
  v15 = *(_DWORD *)(a4 + 496);
  if ( (v15 & 0x10000) != 0 )
    v65 = -1073741202;
  else
    v65 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( (_BYTE)NtfsStatusDebugFlags && v65 )
    NtfsStatusTraceAndDebugInternal(0LL, v65, 1223355LL);
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1223359LL);
    v65 = -1073741533;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x4000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1223368LL);
    v65 = -1073741431;
  }
  if ( (v65 & 0x80000000) != 0 )
    goto LABEL_165;
  v16 = *(_QWORD *)(a4 + 176);
  *(_QWORD *)v55 = v16;
  v59 = v16;
  if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225768LL, 1223388LL);
    v65 = -1073741528;
    goto LABEL_165;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1223394LL);
    v65 = -1073741816;
    goto LABEL_165;
  }
  v17 = (__int64)Context;
  v65 = FsRtlCheckOplock(
          (POPLOCK)(a4 + 88),
          (PIRP)a2,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsWriteOplockPrePostIrp);
  if ( v65 )
  {
    a2 = 0LL;
    Context = 0LL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v65, 1223416LL);
    if ( v65 == 259 )
      v47 = 0;
    goto LABEL_165;
  }
  if ( !*(_BYTE *)(a4 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)a4 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
    {
      if ( *(_DWORD *)(a4 + 436)
        || (v18 = *(_QWORD *)(a4 + 552)) != 0 && *(_BYTE *)(v18 + 16)
        || (v19 = *(_QWORD *)(a4 + 176),
            (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(a4 + 512)
        || *(_QWORD *)(v19 + 40) )
      {
        v20 = 2;
      }
      else
      {
        v20 = 1;
      }
    }
    else
    {
      v20 = 0;
    }
    *(_BYTE *)(a4 + 5) = v20;
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
  {
    memset(v62, 0, 0x58uLL);
    v48 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)Context,
            *(_QWORD *)(a4 + 168),
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_DWORD *)(a4 + 240),
            (PCUNICODE_STRING)(a4 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v62) )
    {
      if ( *(_DWORD *)(a4 + 240) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)Context,
          2u,
          1223483,
          v21,
          (int *)(*(_QWORD *)(a4 + 168) + 8LL),
          *(_QWORD *)(a4 + 168),
          0);
        NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x14D0012AB3BLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 1223483LL);
        NtfsRaiseStatusInternal(
          (__int64)Context,
          -1073741566,
          *(_QWORD *)(a4 + 168) + 8,
          *(_QWORD *)(a4 + 168),
          1223483LL);
      }
      v14 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context || (Context[3] & 0x100000) == 0) )
      {
        WPP_SF_qZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Eu,
          (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
          a4,
          a4 + 248);
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_58;
      v22 = 1223498LL;
      goto LABEL_57;
    }
    NtfsUpdateScbFromAttribute((__int64)Context, a4, v62[0], v21);
  }
  if ( (*(_DWORD *)(a4 + 184) & 8) != 0 )
  {
    v14 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context || (Context[3] & 0x100000) == 0) )
    {
      WPP_SF_qZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Fu,
        (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
        a4,
        a4 + 248);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226618LL, 1223524LL);
    v65 = -1073740678;
    goto LABEL_165;
  }
  FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
  v23 = *(_QWORD *)(a4 + 40);
  FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
  if ( v51 >= v23 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_58;
    v22 = 1223551LL;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v22);
LABEL_58:
    v65 = -1073741807;
LABEL_165:
    v17 = (__int64)Context;
    goto LABEL_166;
  }
  v24 = v50;
  if ( v50 + v51 > v23 )
  {
    v24 = v23 - v51;
    v50 = v23 - v51;
  }
  v25 = (unsigned int)(*(_DWORD *)(v16 + 356) - 1);
  v26 = (unsigned int)v51 & (unsigned int)v25;
  v27 = v25 + v26 + v24;
  v14 = ~v25;
  v28 = v14 & v27;
  v50 = v28;
  v29 = v51 - v26;
  v51 = v29;
  *(_QWORD *)(a10 + 8) = v29;
  if ( !v28 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_58;
    v22 = 1223579LL;
    goto LABEL_57;
  }
  v53 = (char *)(v16 + 480);
  v30 = *(_BYTE *)(v16 + 480);
  *(_QWORD *)&v49[1] = v29 >> v30;
  v56 = v29 >> v30;
  NtfsPreloadAllocation((__int64)Context, a4, v29 >> v30, (__int64)(v28 + v29 - 1) >> v30);
  v31 = *(_QWORD *)&v49[1];
  while ( 1 )
  {
    if ( !v28 )
    {
      v14 = a10;
LABEL_158:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v17 || (*(_DWORD *)(v17 + 12) & 0x100000) == 0) )
      {
        LODWORD(PostIrpRoutine) = *(_DWORD *)(v14 + 4);
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x38u,
          (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
          a4,
          PostIrpRoutine);
      }
      *(_QWORD *)(a2 + 56) = 16LL;
      v65 = 0;
      goto LABEL_165;
    }
    if ( a5 )
    {
      if ( PsIsThreadTerminating(KeGetCurrentThread()) )
      {
        v14 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context || (Context[3] & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x30u, (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1223626LL);
        v65 = -1073741749;
        goto LABEL_165;
      }
      v17 = (__int64)Context;
      v29 = v51;
      v28 = v50;
      *(_QWORD *)v55 = v59;
      v31 = v56;
      *(_QWORD *)&v49[1] = v56;
    }
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v17 || (*(_DWORD *)(v17 + 12) & 0x100000) == 0) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x31u, (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids);
      }
      v14 = a10;
      *(_DWORD *)(a10 + 4) = -1073741536;
      goto LABEL_158;
    }
    while ( 1 )
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v31, (LONGLONG *)v57, (LONGLONG *)v52, 0LL, 0LL, 0LL, 0LL) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!v17 || (*(_DWORD *)(v17 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x32u,
            (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
            a4,
            *(_QWORD *)&v49[1]);
        }
        v14 = a10;
        *(_DWORD *)(a10 + 4) = -1073741807;
        v50 = 0LL;
        goto LABEL_158;
      }
      v32 = *(_QWORD *)v57;
      if ( *(_QWORD *)v57 != -1LL )
      {
        v14 = a10;
        goto LABEL_125;
      }
      if ( *(_QWORD *)v52 << *v53 > v28 )
        break;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v17 || (*(_DWORD *)(v17 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x34u,
          (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
          a4,
          *(_QWORD *)&v49[1],
          *(_QWORD *)v52);
      }
      v31 = *(_QWORD *)v52 + *(_QWORD *)&v49[1];
      *(_QWORD *)&v49[1] = v31;
      v56 = v31;
      v33 = *(_QWORD *)v52 << *v53;
      v28 -= (unsigned int)v33;
      v50 = v28;
      v29 += v33;
      v51 = v29;
      *(_QWORD *)(a10 + 8) = v29;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v17 || (*(_DWORD *)(v17 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x33u,
        (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
        a4,
        *(_QWORD *)&v49[1]);
      v32 = *(_QWORD *)v57;
    }
    v14 = a10;
    *(_DWORD *)(a10 + 4) = 0;
    v29 += v28;
    v51 = v29;
    *(_QWORD *)(a10 + 8) = v29;
    v28 = 0LL;
    v50 = 0LL;
LABEL_125:
    if ( !v28 )
      goto LABEL_158;
    v34 = *v53;
    v35 = (unsigned int)v29 & *(_DWORD *)(*(_QWORD *)v55 + 472LL);
    v61 = v35 + (v32 << *v53);
    v36 = (*(_QWORD *)v52 << v34) - v35;
    v60 = v36;
    if ( v36 > v28 )
      v36 = v28;
    v58 = v36;
    v60 = v36;
    *a7 = 28;
    a7[1] = -2147483642;
    a7[2] = 0;
    a7[3] = 32;
    v37 = 4 * *(_DWORD *)(a6 + 24) + 8;
    a7[4] = v37;
    a7[5] = ((v37 + 7) & 0xFFFFFFF8) + 32;
    a7[6] = 16;
    a7[9] = *(_DWORD *)(a6 + 20);
    a7[8] = *(_DWORD *)(a6 + 24);
    memmove(a7 + 10, (const void *)(a6 + 28), 4LL * *(unsigned int *)(a6 + 24));
    v38 = (__int64 *)((char *)a7 + (unsigned int)a7[5]);
    *v38 = v61;
    v39 = v58;
    v38[1] = v58;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v17 || (*(_DWORD *)(v17 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qxxxx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x35u, *v38, a4, *v38, *v38 + v39, v39, v29);
    }
    v40 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v40 - 72) = 14;
    v41 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v41 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v41 - 8) = Object;
    *(_BYTE *)(v41 - 69) = 0;
    *(_BYTE *)(v41 - 69) = 64;
    *(_BYTE *)(v41 - 69) = -64;
    *(_BYTE *)(v41 - 69) = -32;
    v54 = *(_QWORD *)(a2 + 24);
    v46 = 1;
    *(_QWORD *)(a2 + 24) = a7;
    *(_DWORD *)(v40 - 56) = a8;
    *(_DWORD *)(v40 - 64) = 56;
    *(_DWORD *)(v40 - 48) = 2987012;
    *(_QWORD *)(v40 - 40) = 0LL;
    v42 = NtfsCallStorageDriver(*(_QWORD *)(*(_QWORD *)v55 + 216LL), a2, *(__int64 *)v55, (_QWORD *)a4, 0LL, v49);
    v65 = v42;
    if ( v42 < 0 )
      break;
    if ( v49[0] == 259 )
    {
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      v43 = *(_DWORD *)(a2 + 48);
      v49[0] = v43;
    }
    else
    {
      KeClearEvent(Object);
      v43 = v49[0];
    }
    *(_QWORD *)(a2 + 24) = v54;
    v46 = 0;
    if ( v43 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v17 || (*(_DWORD *)(v17 + 12) & 0x100000) == 0) )
      {
        LODWORD(PostIrpRoutine) = v43;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x37u,
          (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
          a4,
          PostIrpRoutine);
        v43 = v49[0];
      }
      v14 = a10;
      *(_DWORD *)(a10 + 4) = v43;
      goto LABEL_158;
    }
    if ( *(_QWORD *)(a2 + 56) >= 0x24uLL && (a7[2] & 0x20000000) != 0 )
    {
      v14 = a10;
      *(_DWORD *)(a10 + 4) = -1073741823;
      goto LABEL_158;
    }
    v31 = (v58 >> *v53) + *(_QWORD *)&v49[1];
    *(_QWORD *)&v49[1] = v31;
    v56 = v31;
    v28 -= (unsigned int)v58;
    v50 = v28;
    v29 += (unsigned int)v58;
    v51 = v29;
    *(_QWORD *)(a10 + 8) = v29;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!v17 || (*(_DWORD *)(v17 + 12) & 0x100000) == 0) )
  {
    LODWORD(PostIrpRoutine) = v42;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x36u,
      (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
      a4,
      PostIrpRoutine);
  }
  *(_QWORD *)(a2 + 56) = 0LL;
LABEL_166:
  if ( v46 )
  {
    v14 = v54;
    *(_QWORD *)(a2 + 24) = v54;
  }
  if ( v48 )
    NtfsCleanupAttributeContext(v14, v62);
  if ( v47 )
    NtfsReleaseFcb(v17, *(_QWORD *)(a4 + 168));
  if ( (_BYTE)NtfsStatusDebugFlags && v65 )
    NtfsStatusTraceAndDebugInternal(0LL, v65, 1224050LL);
  return v65;
}
