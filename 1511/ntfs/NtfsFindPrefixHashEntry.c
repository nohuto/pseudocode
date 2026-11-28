/*
 * XREFs of NtfsFindPrefixHashEntry @ 0x1C00C5360
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00C5F80 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsFindExistingLcb @ 0x1C000C410 (NtfsFindExistingLcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseHashBucket @ 0x1C00175F0 (NtfsReleaseHashBucket.c)
 *     WPP_SF_ @ 0x1C0023D28 (WPP_SF_.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qZ @ 0x1C003D5C0 (WPP_SF_qZ.c)
 *     WPP_SF_qqZZ @ 0x1C003D7D8 (WPP_SF_qqZZ.c)
 */

__int64 __fastcall NtfsFindPrefixHashEntry(
        __int64 a1,
        int *a2,
        _LIST_ENTRY *a3,
        char a4,
        __int64 a5,
        unsigned __int16 *a6)
{
  _LIST_ENTRY *Flink; // r14
  struct _FAST_MUTEX *v7; // rbx
  int *v8; // rsi
  unsigned __int16 *v9; // r12
  int Blink; // eax
  __int64 v11; // r15
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // r10
  int v14; // r9d
  unsigned __int16 v15; // ax
  int v16; // eax
  __int64 *v17; // rdi
  int v18; // eax
  int v19; // ecx
  unsigned int v20; // edx
  unsigned __int16 Length; // r13
  int v22; // r8d
  unsigned int v23; // edx
  unsigned int v24; // ecx
  __int64 v25; // r14
  unsigned __int16 v26; // dx
  __int64 v27; // rsi
  USHORT v28; // ax
  USHORT v29; // r15
  int v30; // r8d
  int v31; // r15d
  WCHAR *v32; // r12
  WCHAR *v33; // rdx
  __int64 v34; // rsi
  int v35; // r12d
  unsigned __int16 *v36; // r13
  __int64 ExistingLcb; // rdi
  unsigned int v38; // r14d
  unsigned int v39; // esi
  size_t v40; // rdx
  int v41; // edi
  int v42; // edx
  int v43; // edi
  __int64 v45; // rdi
  unsigned __int16 *v46; // r15
  unsigned __int16 *v47; // rcx
  int *v48; // r13
  unsigned __int16 *v49; // r8
  int v50; // r9d
  int v51; // eax
  int v52; // ecx
  unsigned int v53; // edx
  __int64 *v54; // rsi
  unsigned __int16 v55; // r15
  WCHAR *v56; // r12
  __int64 v57; // rax
  int v58; // r8d
  unsigned int v59; // edx
  unsigned int v60; // ecx
  __int64 v61; // r13
  unsigned __int16 v62; // dx
  __int64 v63; // r14
  USHORT v64; // ax
  USHORT v65; // r12
  int v66; // r8d
  WCHAR *v67; // rdx
  int v68; // eax
  __int64 v69; // rsi
  __int64 v70; // r14
  char v71; // r15
  struct _FAST_MUTEX *v72; // rbx
  __int64 v73; // r13
  __int64 v74; // rcx
  unsigned __int16 *v75; // r8
  int v76; // r9d
  unsigned __int16 *v77; // r8
  int v78; // r9d
  const void *v79; // rdx
  const void *v80; // rdx
  __int64 v81; // rax
  int v82; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v83; // [rsp+44h] [rbp-C4h]
  __int64 v84; // [rsp+48h] [rbp-C0h]
  unsigned int v85; // [rsp+50h] [rbp-B8h]
  unsigned int v86; // [rsp+54h] [rbp-B4h]
  UNICODE_STRING ConstantNameB; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+68h] [rbp-A0h] BYREF
  int v89; // [rsp+78h] [rbp-90h]
  UNICODE_STRING v90; // [rsp+80h] [rbp-88h] BYREF
  __int64 v91; // [rsp+90h] [rbp-78h]
  UNICODE_STRING v92; // [rsp+98h] [rbp-70h] BYREF
  _LIST_ENTRY *v93; // [rsp+A8h] [rbp-60h]
  const void *v94; // [rsp+B0h] [rbp-58h] BYREF
  void *v95; // [rsp+B8h] [rbp-50h]
  struct _FAST_MUTEX *v96; // [rsp+C0h] [rbp-48h]
  _LIST_ENTRY *v99; // [rsp+120h] [rbp+18h]

  v99 = a3;
  Flink = a3;
  v7 = *(struct _FAST_MUTEX **)(a1 + 64);
  v96 = v7;
  v93 = a3;
  v84 = 0LL;
  LOWORD(v82) = 92;
  v91 = 0LL;
  if ( !a3 )
  {
    Flink = v7->Event.Header.WaitListHead.Flink;
    v99 = Flink;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    v8 = a2;
    v9 = a6;
  }
  else
  {
    v9 = a6;
    v8 = a2;
    if ( (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      WPP_SF_qqZZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_40cbbe6e151cf71f8958572582594fb1_Traceguids,
        a2,
        Flink,
        &Flink[39].Blink,
        a6);
  }
  Blink = (int)Flink[40].Blink;
  v11 = a5;
  *(_DWORD *)(a5 + 88) = Blink;
  *(_DWORD *)(a5 + 96) = Blink;
  if ( Flink != v7->Event.Header.WaitListHead.Flink )
  {
    v75 = (unsigned __int16 *)&v82;
    v76 = Blink;
    while ( v75 < (unsigned __int16 *)&v82 + 1 )
      v76 = *((unsigned __int16 *)v7[14].Owner + *v75++) + 37 * v76;
    *(_DWORD *)(a5 + 88) = v76;
  }
  v12 = (unsigned __int16 *)*((_QWORD *)v9 + 1);
  v13 = (unsigned __int16 *)((char *)v12 + *v9);
  v14 = *(_DWORD *)(a5 + 88);
  while ( v12 < v13 )
    v14 = *((unsigned __int16 *)v7[14].Owner + *v12++) + 37 * v14;
  *(_DWORD *)(a5 + 88) = (int)abs32(314159269 * v14) % 1000000007;
  ExAcquirePushLockSharedEx(v8 + 4, 0LL);
  v15 = (unsigned __int16)Flink[39].Blink;
  if ( !v15 )
  {
    ExReleasePushLockEx(v8 + 4, 0LL);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_40cbbe6e151cf71f8958572582594fb1_Traceguids);
    }
    return 0LL;
  }
  *(_DWORD *)(a5 + 100) = v15;
  *(_DWORD *)(a5 + 92) = v15;
  v16 = v15 + *v9;
  *(_DWORD *)(a5 + 92) = v16;
  if ( Flink != v7->Event.Header.WaitListHead.Flink )
    *(_DWORD *)(a5 + 92) = v16 + 2;
  v17 = 0LL;
  v18 = *v8;
  v19 = *(_DWORD *)(a5 + 88);
  v20 = v19 & (*v8 - 1);
  v86 = v20;
  if ( v20 < v8[1] )
  {
    v20 = v19 & (2 * v18 - 1);
    v86 = v20;
  }
  v85 = v20 >> 10;
  v83 = v20 & 0x3FF;
  ExAcquirePushLockSharedEx(*(_QWORD *)&v8[2 * (v20 >> 10) + 6] + 16LL * (v20 & 0x3FF) + 8, 0LL);
  Length = ConstantNameA.Length;
  while ( 1 )
  {
    v22 = *(_DWORD *)(v11 + 88);
    v23 = 0;
    if ( v17 )
    {
      v17 = (__int64 *)*v17;
    }
    else
    {
      v24 = v22 & (*v8 - 1);
      if ( v24 < v8[1] )
        v24 = v22 & (2 * *v8 - 1);
      v17 = *(__int64 **)(*(_QWORD *)&v8[2 * (v24 >> 10) + 6] + 16LL * (v24 & 0x3FF));
    }
    for ( ; v17; v17 = (__int64 *)*v17 )
    {
      ++v23;
      if ( *((_DWORD *)v17 + 4) == v22 )
        break;
    }
    if ( v23 > 5 && !v8[2] && (unsigned int)*v8 < 0x8000 )
      v8[2] = 1;
    if ( !v17 )
      break;
    if ( *((_DWORD *)v17 + 5) == *(_DWORD *)(v11 + 92) )
    {
      v25 = v17[1];
      v26 = 0;
      v27 = *(_QWORD *)(v25 + 24);
      v28 = *(_WORD *)(v27 + 632);
      if ( !v28 )
        goto LABEL_140;
      if ( v99 == (_LIST_ENTRY *)v27 )
        goto LABEL_30;
      v29 = (USHORT)v99[39].Blink;
      if ( v29 < v28 )
      {
        if ( v99 == v99[11].Flink[2].Flink )
          goto LABEL_29;
        v79 = *(const void **)(v27 + 640);
        if ( *((_WORD *)v79 + ((unsigned __int64)v29 >> 1)) == 92 )
        {
          ConstantNameA.Buffer = *(PWCH *)(v27 + 640);
          Length = v29;
          ConstantNameA.Length = v29;
          ConstantNameA.MaximumLength = v29;
          if ( !memcmp(v99[40].Flink, v79, v29) )
          {
            v26 = 2;
LABEL_29:
            ConstantNameA.Buffer = (PWCH)(*(_QWORD *)(v27 + 640) + v29 + v26);
            Length = *(_WORD *)(v27 + 632) - v29 - v26;
            ConstantNameA.Length = Length;
            ConstantNameA.MaximumLength = Length;
LABEL_30:
            v30 = *(unsigned __int16 *)(v25 + 64);
            ConstantNameB.Length = v30;
            ConstantNameB.MaximumLength = v30;
            v31 = *v9;
            v32 = (WCHAR *)*((_QWORD *)v9 + 1);
            v33 = (WCHAR *)((char *)v32 + v31 - v30);
            ConstantNameB.Buffer = v33;
            if ( ((_WORD)v30 == (_WORD)v31 || *(v33 - 1) == 92)
              && !memcmp(*(const void **)(v25 + 72), v33, (unsigned __int16)v30) )
            {
              if ( v99 == (_LIST_ENTRY *)v27
                || (Length >= (unsigned __int16)v31
                  ? (Length = v31, ConstantNameB.Length = v31)
                  : (ConstantNameB.Length = Length),
                    ConstantNameB.MaximumLength = Length,
                    ConstantNameB.Buffer = v32,
                    FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, 1u, (PCWCH)v99[11].Flink[49].Blink)) )
              {
                v34 = v17[1];
                v84 = v34;
                v35 = 0;
                v89 = 0;
                v36 = a6;
                v91 = *((_QWORD *)a6 + 1) + *a6;
                v11 = a5;
                *(_DWORD *)(a5 + 100) = 0;
                *(_DWORD *)(a5 + 92) = 0;
                goto LABEL_38;
              }
              Length = ConstantNameA.Length;
            }
            v9 = a6;
          }
        }
      }
      v11 = a5;
LABEL_140:
      v8 = a2;
    }
  }
  v35 = (int)a2;
  v89 = (int)a2;
  v36 = a6;
  v34 = v84;
LABEL_38:
  if ( v34 )
  {
    ExistingLcb = v84;
    goto LABEL_40;
  }
  v39 = v85;
  v38 = v83;
  ExReleasePushLockEx(*(_QWORD *)&a2[2 * v85 + 6] + 8LL + 16LL * v83, 0LL);
  v45 = *v36;
  v46 = (unsigned __int16 *)*((_QWORD *)v36 + 1);
  *(_QWORD *)&ConstantNameB.Length = v46;
  v47 = &v46[(unsigned __int64)(v45 - 2) >> 1];
  while ( (unsigned __int16)v45 > 2u )
  {
    LOWORD(v45) = v45 - 2;
    if ( *v47 == 92 )
    {
      WORD1(v94) = v45;
      v48 = a2;
      ExReleasePushLockEx(a2 + 4, 0LL);
      if ( v99 != v7->Event.Header.WaitListHead.Flink )
      {
        v77 = (unsigned __int16 *)&v82;
        v78 = *(_DWORD *)(a5 + 96);
        while ( v77 < (unsigned __int16 *)&v82 + 1 )
          v78 = *((unsigned __int16 *)v7[14].Owner + *v77++) + 37 * v78;
        *(_DWORD *)(a5 + 96) = v78;
        *(_DWORD *)(a5 + 100) += 2;
      }
      v49 = v46;
      *(_QWORD *)&ConstantNameA.Length = (unsigned __int16)v45;
      v50 = *(_DWORD *)(a5 + 96);
      while ( v49 < (unsigned __int16 *)((char *)v46 + (unsigned __int16)v45) )
        v50 = *((unsigned __int16 *)v7[14].Owner + *v49++) + 37 * v50;
      *(_DWORD *)(a5 + 96) = (int)abs32(314159269 * v50) % 1000000007;
      v82 = (unsigned __int16)v45;
      *(_DWORD *)(a5 + 100) += (unsigned __int16)v45;
      ExAcquirePushLockSharedEx(a2 + 4, 0LL);
      v51 = *a2;
      v52 = *(_DWORD *)(a5 + 96);
      v53 = v52 & (*a2 - 1);
      v86 = v53;
      if ( v53 < a2[1] )
      {
        v53 = v52 & (2 * v51 - 1);
        v86 = v53;
      }
      v85 = v53 >> 10;
      v83 = v53 & 0x3FF;
      ExAcquirePushLockSharedEx(*(_QWORD *)&a2[2 * (v53 >> 10) + 6] + 16LL * (v53 & 0x3FF) + 8, 0LL);
      v54 = 0LL;
      v55 = v90.Length;
      v56 = *(WCHAR **)&ConstantNameB.Length;
      do
      {
LABEL_71:
        v57 = a5;
        v58 = *(_DWORD *)(a5 + 96);
        v59 = 0;
        if ( v54 )
        {
          v54 = (__int64 *)*v54;
        }
        else
        {
          v60 = v58 & (*v48 - 1);
          if ( v60 < v48[1] )
            v60 = v58 & (2 * *v48 - 1);
          v54 = *(__int64 **)(*(_QWORD *)&v48[2 * (v60 >> 10) + 6] + 16LL * (v60 & 0x3FF));
          v57 = a5;
        }
        for ( ; v54; v54 = (__int64 *)*v54 )
        {
          ++v59;
          if ( *((_DWORD *)v54 + 4) == v58 )
            break;
        }
        if ( v59 > 5 && !v48[2] && (unsigned int)*v48 < 0x8000 )
          v48[2] = 1;
        if ( !v54 )
        {
          v35 = v89;
          v11 = a5;
          v36 = a6;
          ExistingLcb = v84;
LABEL_93:
          if ( !ExistingLcb )
          {
            v39 = v85;
            v38 = v83;
            ExReleasePushLockEx(*(_QWORD *)&a2[2 * v85 + 6] + 8LL + 16LL * v83, 0LL);
            goto LABEL_41;
          }
LABEL_40:
          v38 = v83;
          v39 = v85;
          goto LABEL_41;
        }
      }
      while ( *((_DWORD *)v54 + 5) != *(_DWORD *)(v57 + 100) );
      v61 = v54[1];
      v62 = 0;
      v63 = *(_QWORD *)(v61 + 24);
      v64 = *(_WORD *)(v63 + 632);
      if ( v64 )
      {
        if ( v99 == (_LIST_ENTRY *)v63 )
          goto LABEL_85;
        v65 = (USHORT)v99[39].Blink;
        if ( v65 >= v64 )
          goto LABEL_146;
        if ( v99 == v99[11].Flink[2].Flink )
          goto LABEL_84;
        v80 = *(const void **)(v63 + 640);
        if ( *((_WORD *)v80 + ((unsigned __int64)v65 >> 1)) == 92 )
        {
          v90.Buffer = *(PWCH *)(v63 + 640);
          v55 = v65;
          v90.Length = v65;
          v90.MaximumLength = v65;
          if ( !memcmp(v99[40].Flink, v80, v65) )
          {
            v62 = 2;
LABEL_84:
            v90.Buffer = (PWCH)(*(_QWORD *)(v63 + 640) + v65 + v62);
            v55 = *(_WORD *)(v63 + 632) - v65 - v62;
            v90.Length = v55;
            v90.MaximumLength = v55;
            v56 = *(WCHAR **)&ConstantNameB.Length;
LABEL_85:
            v66 = *(unsigned __int16 *)(v61 + 64);
            v92.Length = v66;
            v92.MaximumLength = v66;
            v67 = (WCHAR *)((char *)v56 + (unsigned __int16)v45 - v66);
            v92.Buffer = v67;
            if ( (_WORD)v66 == (_WORD)v45 || *(v67 - 1) == 92 )
            {
              v68 = memcmp(*(const void **)(v61 + 72), v67, (unsigned __int16)v66);
              v48 = a2;
              if ( v68 )
                goto LABEL_71;
              if ( v99 == (_LIST_ENTRY *)v63
                || (v55 >= (unsigned __int16)v45 ? (v55 = v45, v92.Length = v45) : (v92.Length = v55),
                    v92.MaximumLength = v55,
                    v92.Buffer = v56,
                    FsRtlAreNamesEqual(&v90, &v92, 1u, (PCWCH)v99[11].Flink[49].Blink)) )
              {
                ExistingLcb = v54[1];
                v84 = ExistingLcb;
                v36 = a6;
                v35 = *a6 - v82 - 2;
                v91 = *(_QWORD *)&ConstantNameA.Length + 2LL + *((_QWORD *)a6 + 1);
                v11 = a5;
                *(_DWORD *)(a5 + 100) = 0;
                goto LABEL_93;
              }
              v55 = v90.Length;
            }
          }
          else
          {
            v56 = *(WCHAR **)&ConstantNameB.Length;
          }
        }
        else
        {
LABEL_146:
          v56 = *(WCHAR **)&ConstantNameB.Length;
        }
      }
      v48 = a2;
      goto LABEL_71;
    }
    --v47;
  }
  v11 = a5;
  *(_DWORD *)(a5 + 100) = 0;
  ExistingLcb = v84;
LABEL_41:
  if ( ExistingLcb )
  {
    v40 = *(unsigned __int16 *)(ExistingLcb + 104);
    v41 = v35 + v40;
    if ( v35 )
      v41 += 2;
    v95 = (void *)(*((_QWORD *)v36 + 1) + (unsigned int)*v36 - v41);
    LOWORD(v94) = v40;
    WORD1(v94) = v40;
    memmove(v95, *(const void **)(v84 + 112), v40);
    v42 = *v36;
    if ( v41 != v42 )
      memmove(
        *((void **)v36 + 1),
        (const void *)(*(_QWORD *)(*(_QWORD *)(v84 + 24) + 640LL)
                     + (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v84 + 24) + 632LL)
                     - (v42
                      - v41
                      - 2)),
        (unsigned int)(v42 - v41 - 2));
    if ( a4 == 1 && v35 && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL) + 2LL) & 4) == 0 )
    {
      v43 = 16;
    }
    else
    {
      v43 = 0;
      *(_DWORD *)(v11 + 160) &= ~0x400u;
    }
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v84 + 40), 0LL, v43 | 2u) )
    {
      ExReleasePushLockEx(*(_QWORD *)&a2[2 * v39 + 6] + 16LL * v38 + 8, 0LL);
      ExReleasePushLockEx(a2 + 4, 0LL);
      if ( v93 )
        NtfsReleaseFcb(a1, (__int64)v93[10].Blink);
      ExistingLcb = v84;
      *(_QWORD *)(v11 + 112) = *(_QWORD *)(v84 + 40);
    }
    else
    {
      v69 = *(_QWORD *)(v84 + 40);
      *(_QWORD *)&ConstantNameA.Length = *(_QWORD *)(*(_QWORD *)(v84 + 24) + 168LL);
      v70 = *(_QWORD *)&ConstantNameA.Length;
      v71 = *(_BYTE *)(*(_QWORD *)(v84 + 208) + 65LL);
      v72 = v7 + 11;
      KeAcquireGuardedMutex(v72);
      ++*(_DWORD *)(v69 + 28);
      ++*(_DWORD *)(v70 + 28);
      KeReleaseGuardedMutex(v72);
      if ( v93 )
      {
        NtfsReleaseFcb(a1, (__int64)v93[10].Blink);
        v73 = a5;
        *(_QWORD *)(a5 + 112) = 0LL;
      }
      else
      {
        v73 = a5;
      }
      NtfsReleaseHashBucket((__int64)a2, v86);
      ExReleasePushLockEx(a2 + 4, 0LL);
      NtfsAcquireFcbWithPaging(a1, v69, 0LL, v43);
      *(_QWORD *)(v73 + 112) = v69;
      ExistingLcb = NtfsFindExistingLcb(v74, v70, v69, &v94, v71, 0);
      KeAcquireGuardedMutex(v72);
      --*(_DWORD *)(v69 + 28);
      --*(_DWORD *)(v70 + 28);
      KeReleaseGuardedMutex(v72);
      if ( !ExistingLcb )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 3080885);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3080885LL);
      }
      v36 = a6;
    }
    *v36 = v35;
    v36[1] = v35;
    *((_QWORD *)v36 + 1) = v91;
  }
  else
  {
    ExReleasePushLockEx(a2 + 4, 0LL);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    if ( ExistingLcb )
      v81 = ExistingLcb + 104;
    else
      v81 = 0LL;
    WPP_SF_qZ(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_40cbbe6e151cf71f8958572582594fb1_Traceguids,
      ExistingLcb,
      v81);
  }
  return ExistingLcb;
}
