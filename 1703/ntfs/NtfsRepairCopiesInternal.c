/*
 * XREFs of NtfsRepairCopiesInternal @ 0x1C01BBFE8
 * Callers:
 *     NtfsRepairCopies @ 0x1C01BB730 (NtfsRepairCopies.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0003238 (NtfsCallStorageDriver.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_ @ 0x1C003A218 (WPP_SF_.c)
 *     WPP_SF_qD @ 0x1C003A2B8 (WPP_SF_qD.c)
 *     WPP_SF_qq @ 0x1C003A30C (WPP_SF_qq.c)
 *     WPP_SF_qqq @ 0x1C003A440 (WPP_SF_qqq.c)
 *     WPP_SF_qZ @ 0x1C003F118 (WPP_SF_qZ.c)
 *     WPP_SF_qxxxx @ 0x1C003F658 (WPP_SF_qxxxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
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
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // r13
  __int64 v18; // r14
  __int64 v19; // rax
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r12
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdi
  unsigned __int64 v29; // rdi
  __int64 v30; // rbx
  char v31; // cl
  __int64 v32; // r10
  __int64 v33; // rdx
  char v34; // cl
  __int64 v35; // rdx
  unsigned __int64 v36; // rax
  int v37; // eax
  _QWORD *v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  NTSTATUS v41; // eax
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-138h]
  size_t v44; // [rsp+40h] [rbp-118h]
  char v45; // [rsp+50h] [rbp-108h]
  char v46; // [rsp+51h] [rbp-107h]
  char v47; // [rsp+52h] [rbp-106h]
  _DWORD v48[3]; // [rsp+54h] [rbp-104h] BYREF
  unsigned __int64 v49; // [rsp+60h] [rbp-F8h]
  __int64 v50; // [rsp+68h] [rbp-F0h]
  int v51[2]; // [rsp+70h] [rbp-E8h] BYREF
  char *v52; // [rsp+78h] [rbp-E0h]
  __int64 v53; // [rsp+80h] [rbp-D8h]
  int v54[2]; // [rsp+88h] [rbp-D0h]
  __int64 v55; // [rsp+90h] [rbp-C8h]
  int v56[2]; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v57; // [rsp+A0h] [rbp-B8h]
  __int64 v58; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v59; // [rsp+B0h] [rbp-A8h]
  __int64 v60; // [rsp+B8h] [rbp-A0h]
  __int64 v61[19]; // [rsp+C0h] [rbp-98h] BYREF
  _DWORD *Context; // [rsp+160h] [rbp+8h]
  NTSTATUS v64; // [rsp+1A0h] [rbp+48h]

  Context = (_DWORD *)a1;
  v47 = 0;
  v45 = 0;
  v53 = 0LL;
  v50 = *(_QWORD *)(a6 + 8);
  v13 = v50;
  v49 = *(unsigned int *)(a6 + 16);
  *(_DWORD *)a10 = 16;
  *(_QWORD *)(a10 + 8) = v13;
  *(_DWORD *)(a10 + 4) = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 8);
  v46 = 1;
  v16 = *(_DWORD *)(a4 + 496);
  if ( (v16 & 0x10000) != 0 )
    v64 = -1073741202;
  else
    v64 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v64 )
    NtfsStatusTraceAndDebugInternal(0LL, v64, 1222445LL);
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1222449LL);
    v64 = -1073741533;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1222458LL);
    v64 = -1073741431;
  }
  if ( v64 < 0 )
    goto LABEL_165;
  v17 = *(_QWORD *)(a4 + 176);
  *(_QWORD *)v54 = v17;
  v58 = v17;
  if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000128, 1222478LL);
    v64 = -1073741528;
    goto LABEL_165;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 1222484LL);
    v64 = -1073741816;
    goto LABEL_165;
  }
  v18 = (__int64)Context;
  v64 = FsRtlCheckOplock(
          (POPLOCK)(a4 + 88),
          (PIRP)a2,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsWriteOplockPrePostIrp);
  if ( v64 )
  {
    a2 = 0LL;
    Context = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v64, 1222506LL);
    if ( v64 == 259 )
      v46 = 0;
    goto LABEL_165;
  }
  if ( !*(_BYTE *)(a4 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)a4 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
    {
      if ( *(_DWORD *)(a4 + 436)
        || (v19 = *(_QWORD *)(a4 + 544)) != 0 && *(_BYTE *)(v19 + 16)
        || (v20 = *(_QWORD *)(a4 + 176),
            (*(_DWORD *)(v20 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(a4 + 512)
        || *(_QWORD *)(v20 + 40) )
      {
        v21 = 2;
      }
      else
      {
        v21 = 1;
      }
    }
    else
    {
      v21 = 0;
    }
    *(_BYTE *)(a4 + 5) = v21;
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
  {
    memset(v61, 0, 0x58uLL);
    v47 = 1;
    LODWORD(v44) = 0;
    if ( !NtfsLookupInFileRecord(
            (__int64)Context,
            *(_QWORD *)(a4 + 168),
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_DWORD *)(a4 + 240),
            (PCUNICODE_STRING)(a4 + 248),
            0LL,
            0,
            0LL,
            v44,
            (__int64)v61) )
    {
      if ( *(_DWORD *)(a4 + 240) != 160 )
      {
        NtfsAttachCorruption_BadFRS(
          (__int64)Context,
          2u,
          1222573,
          v22,
          (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
          *(_QWORD *)(a4 + 168));
        NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x14D0012A7ADLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 1222573LL);
        NtfsRaiseStatusInternal(
          (__int64)Context,
          -1073741566,
          *(_QWORD *)(a4 + 168) + 8,
          *(_QWORD *)(a4 + 168),
          1222573LL);
      }
      v14 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context || (Context[3] & 0x100000) == 0) )
      {
        WPP_SF_qZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Cu,
          (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
          a4,
          a4 + 248);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_58;
      v23 = 1222588LL;
      goto LABEL_57;
    }
    NtfsUpdateScbFromAttribute((__int64)Context, a4, v61[0], v22);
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
        0x2Du,
        (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
        a4,
        a4 + 248);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000047A, 1222614LL);
    v64 = -1073740678;
    goto LABEL_165;
  }
  FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144, v15);
  v24 = *(_QWORD *)(a4 + 40);
  FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
  if ( v50 >= v24 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_58;
    v23 = 1222641LL;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, v23);
LABEL_58:
    v64 = -1073741807;
LABEL_165:
    v18 = (__int64)Context;
    goto LABEL_166;
  }
  v25 = v49;
  if ( v49 + v50 > v24 )
  {
    v25 = v24 - v50;
    v49 = v24 - v50;
  }
  v26 = (unsigned int)(*(_DWORD *)(v17 + 356) - 1);
  v27 = (unsigned int)v50 & (unsigned int)v26;
  v28 = v26 + v27 + v25;
  v14 = ~v26;
  v29 = v14 & v28;
  v49 = v29;
  v30 = v50 - v27;
  v50 = v30;
  *(_QWORD *)(a10 + 8) = v30;
  if ( !v29 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_58;
    v23 = 1222669LL;
    goto LABEL_57;
  }
  v52 = (char *)(v17 + 480);
  v31 = *(_BYTE *)(v17 + 480);
  *(_QWORD *)&v48[1] = v30 >> v31;
  v55 = v30 >> v31;
  NtfsPreloadAllocation((__int64)Context, a4, v30 >> v31, (__int64)(v29 + v30 - 1) >> v31);
  v32 = *(_QWORD *)&v48[1];
  while ( 1 )
  {
    if ( !v29 )
    {
      v14 = a10;
LABEL_158:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
      {
        LODWORD(PostIrpRoutine) = *(_DWORD *)(v14 + 4);
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x36u,
          (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
          a4,
          PostIrpRoutine);
      }
      *(_QWORD *)(a2 + 56) = 16LL;
      v64 = 0;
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Eu, (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 1222716LL);
        v64 = -1073741749;
        goto LABEL_165;
      }
      v18 = (__int64)Context;
      v30 = v50;
      v29 = v49;
      *(_QWORD *)v54 = v58;
      v32 = v55;
      *(_QWORD *)&v48[1] = v55;
    }
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Fu, (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids);
      }
      v14 = a10;
      *(_DWORD *)(a10 + 4) = -1073741536;
      goto LABEL_158;
    }
    while ( 1 )
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v32, (LONGLONG *)v56, (LONGLONG *)v51, 0LL, 0LL, 0LL, 0LL) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x30u,
            (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
            a4,
            *(_QWORD *)&v48[1]);
        }
        v14 = a10;
        *(_DWORD *)(a10 + 4) = -1073741807;
        v49 = 0LL;
        goto LABEL_158;
      }
      v15 = *(_QWORD *)v56;
      if ( *(_QWORD *)v56 != -1LL )
      {
        v14 = a10;
        goto LABEL_125;
      }
      if ( *(_QWORD *)v51 << *v52 > v29 )
        break;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x32u,
          (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
          a4,
          *(_QWORD *)&v48[1],
          *(_QWORD *)v51);
      }
      v32 = *(_QWORD *)v51 + *(_QWORD *)&v48[1];
      *(_QWORD *)&v48[1] = v32;
      v55 = v32;
      v33 = *(_QWORD *)v51 << *v52;
      v29 -= (unsigned int)v33;
      v49 = v29;
      v30 += v33;
      v50 = v30;
      *(_QWORD *)(a10 + 8) = v30;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x31u,
        (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
        a4,
        *(_QWORD *)&v48[1]);
      v15 = *(_QWORD *)v56;
    }
    v14 = a10;
    *(_DWORD *)(a10 + 4) = 0;
    v30 += v29;
    v50 = v30;
    *(_QWORD *)(a10 + 8) = v30;
    v29 = 0LL;
    v49 = 0LL;
LABEL_125:
    if ( !v29 )
      goto LABEL_158;
    v34 = *v52;
    v35 = (unsigned int)v30 & *(_DWORD *)(*(_QWORD *)v54 + 472LL);
    v60 = v35 + (v15 << *v52);
    v36 = (*(_QWORD *)v51 << v34) - v35;
    v59 = v36;
    if ( v36 > v29 )
      v36 = v29;
    v57 = v36;
    v59 = v36;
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
    v38 = (_QWORD *)((char *)a7 + (unsigned int)a7[5]);
    *v38 = v60;
    v38[1] = v57;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qxxxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    v39 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v39 - 72) = 14;
    v40 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v40 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v40 - 8) = Object;
    *(_BYTE *)(v40 - 69) = 0;
    *(_BYTE *)(v40 - 69) = 64;
    *(_BYTE *)(v40 - 69) = -64;
    *(_BYTE *)(v40 - 69) = -32;
    v53 = *(_QWORD *)(a2 + 24);
    v45 = 1;
    *(_QWORD *)(a2 + 24) = a7;
    *(_DWORD *)(v39 - 56) = a8;
    *(_DWORD *)(v39 - 64) = 56;
    *(_DWORD *)(v39 - 48) = 2987012;
    *(_QWORD *)(v39 - 40) = 0LL;
    v41 = NtfsCallStorageDriver(*(_QWORD *)(*(_QWORD *)v54 + 216LL), a2, *(__int64 *)v54, (_QWORD *)a4, 0LL, v48);
    v15 = (unsigned int)v41;
    v64 = v41;
    if ( v41 < 0 )
      break;
    if ( v48[0] == 259 )
    {
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      v15 = *(unsigned int *)(a2 + 48);
      v48[0] = *(_DWORD *)(a2 + 48);
    }
    else
    {
      KeClearEvent(Object);
      v15 = v48[0];
    }
    *(_QWORD *)(a2 + 24) = v53;
    v45 = 0;
    if ( (int)v15 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
      {
        LODWORD(PostIrpRoutine) = v15;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x35u,
          (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
          a4,
          PostIrpRoutine);
        v15 = v48[0];
      }
      v14 = a10;
      *(_DWORD *)(a10 + 4) = v15;
      goto LABEL_158;
    }
    if ( *(_QWORD *)(a2 + 56) >= 0x24uLL && (a7[2] & 0x20000000) != 0 )
    {
      v14 = a10;
      *(_DWORD *)(a10 + 4) = -1073741823;
      goto LABEL_158;
    }
    v32 = (v57 >> *v52) + *(_QWORD *)&v48[1];
    *(_QWORD *)&v48[1] = v32;
    v55 = v32;
    v29 -= (unsigned int)v57;
    v49 = v29;
    v30 += (unsigned int)v57;
    v50 = v30;
    *(_QWORD *)(a10 + 8) = v30;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
  {
    LODWORD(PostIrpRoutine) = v41;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x34u,
      (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
      a4,
      PostIrpRoutine);
  }
  *(_QWORD *)(a2 + 56) = 0LL;
LABEL_166:
  if ( v45 )
  {
    v14 = a2;
    *(_QWORD *)(a2 + 24) = v53;
  }
  if ( v47 )
    NtfsCleanupAttributeContext(v14, v61);
  if ( v46 )
    NtfsReleaseFcb(v18, *(_QWORD *)(a4 + 168), v15);
  if ( NtfsStatusDebugFlags && v64 )
    NtfsStatusTraceAndDebugInternal(0LL, v64, 1223140LL);
  return (unsigned int)v64;
}
