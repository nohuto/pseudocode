/*
 * XREFs of NtfsReadUsnJournal @ 0x1C00B2720
 * Callers:
 *     NtOfsPostNewLength @ 0x1C00B14E8 (NtOfsPostNewLength.c)
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPrePostIrpInternal @ 0x1C00067A4 (NtfsPrePostIrpInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C000690C (NtfsSetCancelRoutine.c)
 *     NtfsPerformPrefetch @ 0x1C0006978 (NtfsPerformPrefetch.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C001B744 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtOfsWaitForNewLength @ 0x1C004F5A0 (NtOfsWaitForNewLength.c)
 *     NtfsValidateUsnPage @ 0x1C00B16B0 (NtfsValidateUsnPage.c)
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v6; // rsi
  __int64 v7; // r12
  __int64 v8; // r15
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // r8d
  __int64 *v15; // r9
  int v16; // edx
  struct _ERESOURCE *v17; // rbx
  int v18; // eax
  unsigned int v19; // eax
  void *v20; // rcx
  __int64 v21; // r13
  __int128 *v22; // rax
  __int64 v23; // rax
  unsigned __int16 v24; // cx
  unsigned __int16 v25; // dx
  __int64 v26; // r8
  unsigned int v27; // esi
  unsigned int v28; // esi
  _WORD *v29; // rdi
  unsigned int v30; // ebx
  __int64 v31; // rcx
  __int64 v32; // r10
  bool v33; // sf
  volatile signed __int32 *v34; // rbx
  struct _ERESOURCE *v35; // rcx
  LARGE_INTEGER *v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rsi
  int v40; // edi
  char *PoolWithTag; // rbx
  __int64 v42; // rax
  __int64 v43; // rax
  _QWORD *v44; // rdx
  unsigned __int8 v45; // r14
  __int64 v46; // r12
  __int64 v47; // r12
  unsigned __int64 v48; // rcx
  unsigned __int16 v49; // r8
  unsigned int *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r13
  unsigned __int16 v53; // dx
  int v54; // ebx
  unsigned int v55; // ebx
  int v56; // eax
  char *v57; // rax
  BOOL v58; // eax
  _OWORD *v59; // rdx
  unsigned int v60; // edx
  struct _ERESOURCE *v61; // rcx
  __int64 v62; // rdi
  __int64 v63; // rcx
  _IRP *v64; // rdx
  int Buffer; // [rsp+28h] [rbp-170h]
  unsigned __int32 v66; // [rsp+44h] [rbp-154h]
  char v67; // [rsp+48h] [rbp-150h]
  char v68; // [rsp+49h] [rbp-14Fh]
  char v69; // [rsp+4Ah] [rbp-14Eh]
  __int64 v70; // [rsp+50h] [rbp-148h]
  char v71[8]; // [rsp+58h] [rbp-140h] BYREF
  PVOID Src; // [rsp+60h] [rbp-138h] BYREF
  __int64 v73; // [rsp+68h] [rbp-130h]
  __int64 v74; // [rsp+70h] [rbp-128h]
  int v75; // [rsp+78h] [rbp-120h]
  int v76; // [rsp+7Ch] [rbp-11Ch]
  unsigned int v77; // [rsp+84h] [rbp-114h]
  BOOL v78; // [rsp+88h] [rbp-110h]
  int v79; // [rsp+8Ch] [rbp-10Ch]
  __int64 v80; // [rsp+90h] [rbp-108h]
  __int64 v81; // [rsp+A0h] [rbp-F8h]
  __int64 *v82; // [rsp+A8h] [rbp-F0h]
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-E8h] BYREF
  _WORD *v84; // [rsp+B8h] [rbp-E0h]
  __int64 v85; // [rsp+C0h] [rbp-D8h]
  LARGE_INTEGER v86; // [rsp+C8h] [rbp-D0h]
  int v87; // [rsp+D0h] [rbp-C8h]
  PVOID v88; // [rsp+D8h] [rbp-C0h]
  PVOID Bcb; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v90; // [rsp+F0h] [rbp-A8h]
  __int64 v91; // [rsp+F8h] [rbp-A0h]
  __int64 v92; // [rsp+100h] [rbp-98h] BYREF
  __int64 i; // [rsp+108h] [rbp-90h]
  __int64 v94; // [rsp+110h] [rbp-88h]
  __int64 v95; // [rsp+118h] [rbp-80h]
  __int128 v96; // [rsp+120h] [rbp-78h] BYREF
  __int128 v97; // [rsp+130h] [rbp-68h] BYREF
  __int128 v98; // [rsp+140h] [rbp-58h]

  v6 = a2;
  v74 = a2;
  v7 = a1;
  v85 = a1;
  v94 = a1;
  v8 = 0LL;
  v66 = 0;
  v70 = 0LL;
  v67 = 0;
  v68 = 0;
  v69 = 0;
  v9 = *(_QWORD *)(a2 + 184);
  v91 = v9;
  v10 = *(_QWORD *)(v9 + 48);
  v11 = *(_QWORD *)(v10 + 24);
  v95 = v11;
  if ( v11 )
  {
    v73 = *(_QWORD *)(v11 + 176);
    v12 = *(_QWORD *)(v10 + 32);
    v90 = v12;
    v13 = *(_DWORD *)(v73 + 4);
    if ( (v13 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
  }
  else
  {
    v12 = 0LL;
    v90 = 0LL;
  }
  if ( !a4 )
  {
    if ( !v12
      || (LODWORD(a1) = 512, (*(_WORD *)(v12 + 104) & 0x200) == 0) && (*(_BYTE *)(v6 + 64) || *(_BYTE *)(v9 + 1) != 4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 0xC0000022, 2818316LL);
      NtfsExtendedCompleteRequestInternal(v7, (_IRP *)v6, -1073741790, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 2818317LL);
      return 3221225506LL;
    }
  }
  v96 = 0uLL;
  v97 = 0uLL;
  *(_QWORD *)&v98 = 0LL;
  *((_QWORD *)&v98 + 1) = 131074LL;
  LOBYTE(a1) = 1;
  v78 = a1;
  if ( a3 )
    v78 = (*(_BYTE *)(v7 + 8) & 1) != 0;
  Bcb = 0LL;
  v15 = (__int64 *)NtfsMapUserBuffer(v6, 16);
  v82 = v15;
  v16 = *(_DWORD *)(v7 + 8);
  v79 = (v16 & 1) == 0;
  *(_DWORD *)(v7 + 8) = v16 | 1;
  if ( *(_BYTE *)(v6 + 64) )
  {
    if ( a3 )
    {
      ProbeForRead(*(volatile void **)(v9 + 32), *(unsigned int *)(v9 + 16), 4u);
      v15 = v82;
    }
    if ( !*(_QWORD *)(v6 + 8) )
      ProbeForWrite(v15, *(unsigned int *)(v9 + 8), 4u);
  }
  else if ( *(_QWORD *)(v9 + 32) != ((*(_QWORD *)(v9 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || !*(_QWORD *)(v6 + 8) && v15 != (__int64 *)(((unsigned __int64)v15 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_189;
    v26 = 2818382LL;
    goto LABEL_188;
  }
  if ( !a3 )
    goto LABEL_40;
  v17 = (struct _ERESOURCE *)v73;
  while ( 1 )
  {
    v18 = *(_DWORD *)(v7 + 256);
    if ( !v18 )
      break;
    v19 = v18 - 1;
    *(_DWORD *)(v7 + 256) = v19;
    v20 = *(void **)(v7 + 16 * (v19 + 17LL));
    if ( v20 )
    {
      CcUnpinData(v20);
      *(_QWORD *)(v7 + 16 * (*(unsigned int *)(v7 + 256) + 17LL)) = 0LL;
    }
  }
  if ( !ExAcquireResourceSharedLite(v17 + 21, *(_BYTE *)(v7 + 8) & 1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v7, 0xC00000D8, 1901494LL);
    NtfsRaiseStatusInternal(v7, -1073741608, 0, 0, 1901494LL);
  }
  v69 = 1;
  if ( (*(_DWORD *)(v73 + 4) & 0x80000) != 0 )
  {
LABEL_40:
    v21 = *(_QWORD *)(v73 + 40);
    v70 = v21;
    v80 = v21;
  }
  else
  {
    v21 = 0LL;
    v80 = 0LL;
    v70 = 0LL;
  }
  if ( (*(_DWORD *)(v73 + 4) & 0x100000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 2818417LL);
    goto LABEL_44;
  }
  if ( !v21 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 2818427LL);
    goto LABEL_48;
  }
  if ( *(_DWORD *)(v9 + 16) >= 0x28u )
  {
    v22 = *(__int128 **)(v9 + 32);
    v96 = *v22;
    v97 = v22[1];
    *(_QWORD *)&v98 = *((_QWORD *)v22 + 4);
    if ( *(_DWORD *)(v9 + 16) >= 0x30u )
    {
      v23 = *(_QWORD *)(v9 + 32);
      v24 = *(_WORD *)(v23 + 40);
      WORD4(v98) = v24;
      v25 = *(_WORD *)(v23 + 42);
      WORD5(v98) = v25;
      if ( v24 > v25 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_189;
        v26 = 2818461LL;
LABEL_188:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v26);
        goto LABEL_189;
      }
      if ( v24 > 3u || v25 < 2u )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_189;
        v26 = 2818471LL;
        goto LABEL_188;
      }
    }
    if ( (_QWORD)v98 != *(_QWORD *)(v73 + 1928) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_189;
      v26 = 2818492LL;
      goto LABEL_188;
    }
    v27 = *(_DWORD *)(v9 + 8);
    if ( v27 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 2818503LL);
      v66 = -1073741789;
      v6 = v74;
      goto LABEL_190;
    }
    v28 = v27 - 8;
    v77 = v28;
    v29 = v82 + 1;
    v84 = v82 + 1;
    v30 = 8;
    v75 = 8;
    v31 = v21;
    if ( *(_WORD *)v21 != 1794 )
      v31 = *(_QWORD *)(v21 + 168);
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v31 + 96) + 64LL), 1u);
    v67 = 1;
    if ( v69 )
    {
      ExReleaseResourceLite((PERESOURCE)(v73 + 2184));
      v69 = 0;
    }
    if ( (*(_DWORD *)(v21 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2818529LL);
      v66 = -1073741202;
      v6 = v74;
      goto LABEL_190;
    }
    v32 = v96;
    v33 = (__int64)v96 < 0;
    if ( !(_QWORD)v96 )
    {
      v32 = *(_QWORD *)(v73 + 1944);
      *(_QWORD *)&v96 = v32;
      v33 = v32 < 0;
    }
    if ( v33 || *((_QWORD *)&v97 + 1) > 0x7FFFFFFFFFFFFFFFuLL || v32 + *((_QWORD *)&v97 + 1) < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_133;
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2818551LL);
      v6 = v74;
LABEL_189:
      v66 = -1073741811;
      goto LABEL_190;
    }
    while ( 1 )
    {
      if ( v32 < *(_QWORD *)(v73 + 1944) )
      {
        *(_QWORD *)&v96 = *(_QWORD *)(v73 + 1944);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00002CF, 2818567LL);
        v66 = -1073741105;
        v21 = v70;
        v32 = v96;
LABEL_182:
        v30 = v75;
LABEL_183:
        v6 = v74;
        *(_QWORD *)(v74 + 56) = v30;
        *v82 = v32;
        goto LABEL_191;
      }
      if ( v32 >= *(_QWORD *)(v21 + 32) )
      {
        if ( (*(_DWORD *)(v73 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 2818584LL);
          v66 = -1073741662;
          v6 = v74;
          goto LABEL_190;
        }
        if ( !*((_QWORD *)&v97 + 1) )
          goto LABEL_183;
        v34 = (volatile signed __int32 *)(v21 + 196);
        _InterlockedIncrement((volatile signed __int32 *)(v21 + 196));
        v68 = 1;
        if ( !v78 || (v6 = v74, v74 != *(_QWORD *)(v7 + 72)) )
        {
          v39 = v96 + *((_QWORD *)&v97 + 1);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 2884697LL);
          v40 = 259;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 0x7646744Eu);
          *(_QWORD *)PoolWithTag = 0LL;
          *((_QWORD *)PoolWithTag + 1) = 0LL;
          *((_QWORD *)PoolWithTag + 2) = 0LL;
          *((_QWORD *)PoolWithTag + 3) = 0LL;
          *((_QWORD *)PoolWithTag + 4) = 0LL;
          *((_QWORD *)PoolWithTag + 5) = 0LL;
          *((_QWORD *)PoolWithTag + 6) = 0LL;
          *((_QWORD *)PoolWithTag + 7) = 0LL;
          *((_QWORD *)PoolWithTag + 8) = 0LL;
          *(_OWORD *)(PoolWithTag + 72) = v96;
          *(_OWORD *)(PoolWithTag + 88) = v97;
          *(_OWORD *)(PoolWithTag + 104) = v98;
          v42 = v91;
          *(_QWORD *)(v91 + 32) = PoolWithTag + 72;
          *(_DWORD *)(v42 + 16) = 48;
          v43 = v74;
          *((_QWORD *)PoolWithTag + 6) = v74;
          *((_QWORD *)PoolWithTag + 2) = v39;
          v21 = v70;
          *((_QWORD *)PoolWithTag + 7) = v70;
          *((_DWORD *)PoolWithTag + 16) = 0;
          *((_DWORD *)PoolWithTag + 17) = 1;
          if ( a4 )
            *((_DWORD *)PoolWithTag + 17) = 3;
          if ( *(_QWORD *)(v7 + 72) == v43 )
            NtfsPrePostIrpInternal(v7, v43, 0, 0, 1);
          FsRtlAcquireHeaderMutex(v70 + 104, v70 + 144);
          if ( NtfsSetCancelRoutine(v74, (__int64)NtfsCancelReadUsnJournal, (__int64)PoolWithTag, 1) )
          {
            v44 = *(_QWORD **)(v70 + 560);
            if ( *v44 != v70 + 552 )
              __fastfail(3u);
            *(_QWORD *)PoolWithTag = v70 + 552;
            *((_QWORD *)PoolWithTag + 1) = v44;
            *v44 = PoolWithTag;
            *(_QWORD *)(v70 + 560) = PoolWithTag;
          }
          else
          {
            v40 = -1073741536;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 2884757LL);
            ExFreePoolWithTag(PoolWithTag, 0);
            v21 = v70;
          }
          FsRtlReleaseHeaderMutex(v70 + 104, v70 + 144);
          v66 = v40;
          v6 = v74;
          v45 = 1;
          if ( v40 == 259 )
            v68 = 0;
          goto LABEL_192;
        }
        v21 = v70;
        if ( *(_WORD *)v70 == 1794 )
          v35 = (struct _ERESOURCE *)(*(_QWORD *)(v70 + 96) + 64LL);
        else
          v35 = *(struct _ERESOURCE **)(v70 + 8);
        ExReleaseResourceLite(v35);
        v67 = 0;
        v36 = (LARGE_INTEGER *)&v97;
        if ( !(_QWORD)v97 )
          v36 = 0LL;
        v66 = NtOfsWaitForNewLength(
                v70,
                (_LIST_ENTRY *)(v96 + *((_QWORD *)&v97 + 1)),
                (__int64)v36,
                a4,
                v6,
                Buffer,
                v36);
        if ( v66 )
          goto LABEL_191;
        NtfsAcquireResourceShared(v37, v70, 1u);
        v67 = 1;
        _InterlockedDecrement(v34);
        v68 = 0;
        v21 = v70;
        v80 = v70;
        v38 = *(_QWORD *)(v70 + 176);
        if ( v70 != *(_QWORD *)(v38 + 40) )
        {
          if ( (*(_DWORD *)(v38 + 4) & 0x100000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 2818694LL);
              v66 = -1073741129;
              goto LABEL_190;
            }
LABEL_44:
            v66 = -1073741129;
            goto LABEL_190;
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 2818696LL);
            v66 = -1073741128;
            goto LABEL_190;
          }
LABEL_48:
          v66 = -1073741128;
          goto LABEL_190;
        }
        v32 = v96;
        v28 = v77;
        v29 = v84;
      }
LABEL_121:
      if ( !v28 )
        goto LABEL_182;
      v46 = *(_QWORD *)(v21 + 32);
      if ( v32 < v46 )
        break;
      v30 = v75;
      v7 = v85;
      if ( v75 != 8 )
        goto LABEL_183;
    }
    v47 = v46 - v32;
    v81 = v47;
    if ( v47 > 0x40000 - ((unsigned int)v96 & 0x3FFFF) )
      v47 = 0x40000 - ((unsigned int)v96 & 0x3FFFF);
    v81 = v47;
    FileOffset.QuadPart = v32 - *(_QWORD *)(v73 + 1968);
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v21 + 264), FileOffset.QuadPart, v47);
    CcMapData(*(PFILE_OBJECT *)(v21 + 264), &FileOffset, v47, 1u, &Bcb, &Src);
    v86 = FileOffset;
    v87 = v47;
    v48 = (unsigned __int64)Src;
    v88 = Src;
    v32 = v96;
LABEL_126:
    if ( !(unsigned __int8)NtfsValidateUsnPage(
                             (unsigned int *)(v48 & 0xFFFFFFFFFFFFF000uLL),
                             v32 & 0xFFFFFFFFFFFFF000uLL,
                             &v96,
                             *(_QWORD *)(v21 + 32),
                             v71,
                             &v92) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000003E, 2818779LL);
      v66 = -1073741762;
      v6 = v74;
      goto LABEL_190;
    }
    if ( !v71[0] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2818789LL);
LABEL_133:
      v6 = v74;
      goto LABEL_189;
    }
    v49 = WORD5(v98);
    v32 = v96;
    v50 = (unsigned int *)Src;
    v51 = v92;
    for ( i = v92; ; v51 = i )
    {
      if ( v32 >= v51 )
      {
        if ( !v28 )
          goto LABEL_177;
        v60 = -(int)v51 & 0xFFF;
        if ( v60 > v47 )
          v60 = v47;
        v48 = (unsigned __int64)v50 + v60;
        Src = (PVOID)v48;
        v32 += v60;
        *(_QWORD *)&v96 = v32;
        v47 -= v60;
        v81 = v47;
        v21 = v80;
        if ( !v47 )
          goto LABEL_177;
        goto LABEL_126;
      }
      v52 = *v50;
      v53 = *((_WORD *)v50 + 2);
      if ( v53 == 2 && v49 >= 3u )
      {
        v54 = 76;
        v76 = 76;
        if ( !a4 )
        {
          v54 = *((unsigned __int16 *)v50 + 28) + 76;
          v76 = v54;
        }
        v55 = (v54 + 7) & 0xFFFFFFF8;
      }
      else
      {
        v55 = *v50;
        v76 = *v50;
        if ( v53 != 2 )
          goto LABEL_145;
        if ( a4 )
          v55 = 64;
      }
      v76 = v55;
LABEL_145:
      v56 = v50[10];
      if ( (v56 & DWORD2(v96)) != 0 && (!HIDWORD(v96) || v56 < 0) && (unsigned __int16)(v53 - 2) <= 2u && v49 >= v53 )
      {
        if ( v55 > v28 )
        {
          v28 = 0;
          v77 = 0;
LABEL_177:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
            v32 = v96;
          }
          v21 = v80;
          goto LABEL_121;
        }
        if ( v53 == 2 && v49 >= 3u )
        {
          *(_DWORD *)v29 = v55;
          *((_DWORD *)v29 + 1) = 3;
          *((_QWORD *)v29 + 1) = *((_QWORD *)Src + 1);
          *((_QWORD *)v29 + 2) = 0LL;
          *((_QWORD *)v29 + 3) = *((_QWORD *)Src + 2);
          *((_QWORD *)v29 + 4) = 0LL;
          if ( a4 )
          {
            if ( EvaluateCurrentState((_DWORD **)&g_Feature_2775467322_63768055_FeatureDescriptorDetails) )
            {
              v57 = (char *)Src;
              *(_OWORD *)(v29 + 20) = *(_OWORD *)((char *)Src + 24);
              *(_OWORD *)(v29 + 28) = *(_OWORD *)(v57 + 40);
              *((_DWORD *)v29 + 18) = *((_DWORD *)v57 + 14);
            }
            else
            {
              memmove(v29 + 20, (char *)Src + 24, *(_DWORD *)Src - (unsigned int)*((unsigned __int16 *)Src + 28) - 24);
            }
            v29[36] = 0;
          }
          else
          {
            memmove(v29 + 20, (char *)Src + 24, (unsigned int)(*(_DWORD *)Src - 24));
          }
          v29[37] = 76;
          goto LABEL_170;
        }
        v58 = EvaluateCurrentState((_DWORD **)&g_Feature_2775467322_63768055_FeatureDescriptorDetails);
        v59 = Src;
        if ( v58 && *((_WORD *)Src + 2) == 2 && a4 )
        {
          *(_OWORD *)v29 = *(_OWORD *)Src;
          *((_OWORD *)v29 + 1) = v59[1];
          *((_OWORD *)v29 + 2) = v59[2];
          *((_QWORD *)v29 + 6) = *((_QWORD *)v59 + 6);
          *((_DWORD *)v29 + 14) = *((_DWORD *)v59 + 14);
        }
        else
        {
          memmove(v29, Src, v55);
        }
        v50 = (unsigned int *)Src;
        if ( *((_WORD *)Src + 2) == 2 && a4 )
        {
          *(_DWORD *)v29 = v55;
          v29[28] = 0;
          if ( EvaluateCurrentState((_DWORD **)&g_Feature_2775467322_63768055_FeatureDescriptorDetails) )
            memset(v29 + 30, 0, v55 - 60);
LABEL_170:
          v50 = (unsigned int *)Src;
        }
        v28 -= v55;
        v77 = v28;
        v75 += v55;
        v29 = (_WORD *)((char *)v29 + v55);
        v84 = v29;
        v49 = WORD5(v98);
        v32 = v96;
      }
      v32 += v52;
      *(_QWORD *)&v96 = v32;
      v50 = (unsigned int *)((char *)v50 + v52);
      Src = v50;
      v47 -= v52;
      v81 = v47;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 2818437LL);
  v66 = -1073741592;
LABEL_190:
  v21 = v70;
LABEL_191:
  v45 = 1;
LABEL_192:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v67 )
  {
    if ( *(_WORD *)v21 == 1794 )
      v61 = (struct _ERESOURCE *)(*(_QWORD *)(v21 + 96) + 64LL);
    else
      v61 = *(struct _ERESOURCE **)(v21 + 8);
    ExReleaseResourceLite(v61);
  }
  if ( v68 )
    _InterlockedDecrement((volatile signed __int32 *)(v21 + 196));
  if ( v69 )
    ExReleaseResourceLite((PERESOURCE)(v73 + 2184));
  v62 = v85;
  *(_DWORD *)(v85 + 8) &= ~v79;
  v63 = 0LL;
  if ( v6 == *(_QWORD *)(v62 + 72) )
    v63 = v62;
  if ( NtfsStatusDebugFlags && v66 )
    NtfsStatusTraceAndDebugInternal(v63, v66, 2819079LL);
  if ( v66 == 259 || !v6 )
    v45 = 0;
  v64 = 0LL;
  if ( v66 != 259 )
    v64 = (_IRP *)v6;
  if ( v6 == *(_QWORD *)(v62 + 72) )
    v8 = v62;
  NtfsExtendedCompleteRequestInternal(v8, v64, v66, v45, (v66 & 0x80000000) == 0);
  return v66;
}
