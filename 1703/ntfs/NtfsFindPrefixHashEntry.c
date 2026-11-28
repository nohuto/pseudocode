/*
 * XREFs of NtfsFindPrefixHashEntry @ 0x1C00C62E0
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00C6F30 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsFindExistingLcb @ 0x1C0008BF0 (NtfsFindExistingLcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseHashBucket @ 0x1C002207C (NtfsReleaseHashBucket.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     WPP_SF_ @ 0x1C003A218 (WPP_SF_.c)
 *     WPP_SF_qZ @ 0x1C003F118 (WPP_SF_qZ.c)
 *     WPP_SF_qqZZ @ 0x1C003F40C (WPP_SF_qqZZ.c)
 */

__int64 __fastcall NtfsFindPrefixHashEntry(__int64 a1, int *a2, char *a3, char a4, __int64 a5, unsigned __int16 *a6)
{
  char *SharedWaiters; // r14
  struct _ERESOURCE *v8; // rbx
  int *v9; // rsi
  unsigned __int16 *v10; // r12
  int v11; // eax
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // r10
  int v14; // r9d
  unsigned __int16 v15; // ax
  int v16; // eax
  __int64 i; // rdi
  int v18; // eax
  int v19; // ecx
  unsigned int v20; // edx
  unsigned __int16 Length; // r13
  __int64 v22; // r15
  int v23; // r8d
  unsigned int v24; // edx
  unsigned int v25; // ecx
  __int64 v26; // r15
  unsigned __int16 v27; // dx
  __int64 v28; // rsi
  USHORT v29; // ax
  USHORT v30; // r14
  int v31; // r8d
  int v32; // r14d
  WCHAR *v33; // r12
  WCHAR *v34; // rdx
  int v35; // eax
  __int64 v36; // rsi
  int v37; // r13d
  __int64 v38; // rdi
  unsigned int v39; // r14d
  unsigned int v40; // esi
  size_t v41; // rdx
  int v42; // edi
  int v43; // edx
  int v44; // edi
  __int64 v45; // r8
  __int64 v47; // rdi
  WCHAR *v48; // r15
  WCHAR *v49; // rcx
  int *v50; // r14
  WCHAR *v51; // r8
  int v52; // r9d
  int v53; // r15d
  int v54; // eax
  int v55; // ecx
  unsigned int v56; // edx
  __int64 j; // rsi
  unsigned __int16 v58; // r12
  __int64 v59; // rax
  int v60; // r8d
  unsigned int v61; // edx
  unsigned int v62; // ecx
  __int64 v63; // r13
  unsigned __int16 v64; // dx
  __int64 v65; // r14
  USHORT v66; // ax
  USHORT v67; // r15
  int v68; // r8d
  WCHAR *v69; // rdx
  __int64 v70; // rsi
  __int64 v71; // r14
  char v72; // r15
  struct _ERESOURCE *v73; // rbx
  __int64 v74; // r8
  __int64 v75; // rcx
  __int16 *v76; // r8
  int v77; // r9d
  __int16 *v78; // r8
  int v79; // r9d
  _WORD *v80; // rdx
  const void *v81; // rdx
  __int64 v82; // r8
  __int16 v83; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v84[6]; // [rsp+42h] [rbp-D6h] BYREF
  __int64 ExistingLcb; // [rsp+48h] [rbp-D0h]
  unsigned int v86; // [rsp+50h] [rbp-C8h]
  unsigned int v87; // [rsp+54h] [rbp-C4h]
  unsigned int v88; // [rsp+58h] [rbp-C0h]
  int v89; // [rsp+5Ch] [rbp-BCh]
  UNICODE_STRING ConstantNameA; // [rsp+60h] [rbp-B8h] BYREF
  UNICODE_STRING v91; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v92; // [rsp+80h] [rbp-98h]
  UNICODE_STRING ConstantNameB; // [rsp+88h] [rbp-90h] BYREF
  UNICODE_STRING v94; // [rsp+98h] [rbp-80h] BYREF
  WCHAR *v95; // [rsp+A8h] [rbp-70h]
  char *v96; // [rsp+B0h] [rbp-68h]
  const void *v97; // [rsp+B8h] [rbp-60h] BYREF
  void *v98; // [rsp+C0h] [rbp-58h]
  __int64 v99; // [rsp+C8h] [rbp-50h]
  struct _ERESOURCE *v100; // [rsp+D0h] [rbp-48h]
  char *v103; // [rsp+130h] [rbp+18h]

  v103 = a3;
  SharedWaiters = a3;
  v8 = *(struct _ERESOURCE **)(a1 + 64);
  v100 = v8;
  v96 = a3;
  ExistingLcb = 0LL;
  v83 = 92;
  v92 = 0LL;
  if ( !a3 )
  {
    SharedWaiters = (char *)v8->SharedWaiters;
    v103 = SharedWaiters;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    v9 = a2;
    v10 = a6;
  }
  else
  {
    v10 = a6;
    v9 = a2;
    if ( (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      WPP_SF_qqZZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_0795b80c28d43db5190e822cdb272327_Traceguids,
        a2,
        SharedWaiters,
        SharedWaiters + 632,
        a6);
  }
  v11 = *((_DWORD *)SharedWaiters + 162);
  *(_DWORD *)(a5 + 88) = v11;
  *(_DWORD *)(a5 + 96) = v11;
  if ( SharedWaiters != v8->SharedWaiters )
  {
    v76 = &v83;
    v77 = v11;
    while ( v76 < (__int16 *)v84 )
      v77 = *((unsigned __int16 *)&v8[8].OwnerTable->OwnerThread + (unsigned __int16)*v76++) + 37 * v77;
    *(_DWORD *)(a5 + 88) = v77;
  }
  v12 = (unsigned __int16 *)*((_QWORD *)v10 + 1);
  v13 = (unsigned __int16 *)((char *)v12 + *v10);
  v14 = *(_DWORD *)(a5 + 88);
  while ( v12 < v13 )
    v14 = *((unsigned __int16 *)&v8[8].OwnerTable->OwnerThread + *v12++) + 37 * v14;
  *(_DWORD *)(a5 + 88) = (int)abs32(314159269 * v14) % 1000000007;
  ExAcquirePushLockSharedEx(v9 + 4, 0LL);
  v15 = *((_WORD *)SharedWaiters + 316);
  if ( v15 )
  {
    *(_DWORD *)(a5 + 100) = v15;
    *(_DWORD *)(a5 + 92) = v15;
    v16 = v15 + *v10;
    *(_DWORD *)(a5 + 92) = v16;
    if ( SharedWaiters != v8->SharedWaiters )
      *(_DWORD *)(a5 + 92) = v16 + 2;
    i = 0LL;
    v18 = *v9;
    v19 = *(_DWORD *)(a5 + 88);
    v20 = v19 & (*v9 - 1);
    v88 = v20;
    if ( v20 < v9[1] )
    {
      v20 = v19 & (2 * v18 - 1);
      v88 = v20;
    }
    v86 = v20 >> 10;
    v87 = v20 & 0x3FF;
    ExAcquirePushLockSharedEx(*(_QWORD *)&v9[2 * (v20 >> 10) + 6] + 8LL + 16LL * (v20 & 0x3FF), 0LL);
    Length = ConstantNameA.Length;
LABEL_16:
    v22 = a5;
    while ( 1 )
    {
      v23 = *(_DWORD *)(v22 + 88);
      v24 = 0;
      if ( !i )
      {
        v25 = v23 & (*v9 - 1);
        if ( v25 < v9[1] )
          v25 = v23 & (2 * *v9 - 1);
        i = *(_QWORD *)&v9[2 * (v25 >> 10) + 6] + 16LL * (v25 & 0x3FF);
      }
      for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
      {
        ++v24;
        if ( *(_DWORD *)(i + 16) == v23 )
          break;
      }
      if ( v24 > 5 && !v9[2] && (unsigned int)*v9 < 0x8000 )
        v9[2] = 1;
      if ( !i )
        break;
      if ( *(_DWORD *)(i + 20) == *(_DWORD *)(v22 + 92) )
      {
        v26 = *(_QWORD *)(i + 8);
        v27 = 0;
        v28 = *(_QWORD *)(v26 + 24);
        v29 = *(_WORD *)(v28 + 632);
        if ( !v29 )
          goto LABEL_138;
        if ( SharedWaiters != (char *)v28 )
        {
          v30 = *((_WORD *)SharedWaiters + 316);
          if ( v30 >= v29 )
            goto LABEL_137;
          if ( v103 != *(char **)(*((_QWORD *)v103 + 22) + 32LL) )
          {
            v80 = *(_WORD **)(v28 + 640);
            if ( v80[(unsigned __int64)v30 >> 1] != 92 )
              goto LABEL_137;
            ConstantNameA.Buffer = *(PWCH *)(v28 + 640);
            Length = v30;
            ConstantNameA.Length = v30;
            ConstantNameA.MaximumLength = v30;
            if ( memcmp(*((const void **)v103 + 80), v80, v30) )
              goto LABEL_137;
            v27 = 2;
          }
          ConstantNameA.Buffer = (PWCH)(v27 + v30 + *(_QWORD *)(v28 + 640));
          Length = *(_WORD *)(v28 + 632) - v30 - v27;
          ConstantNameA.Length = Length;
          ConstantNameA.MaximumLength = Length;
        }
        v31 = *(unsigned __int16 *)(v26 + 64);
        ConstantNameB.Length = v31;
        ConstantNameB.MaximumLength = v31;
        v32 = *v10;
        v33 = (WCHAR *)*((_QWORD *)v10 + 1);
        v34 = (WCHAR *)((char *)v33 + v32 - v31);
        ConstantNameB.Buffer = v34;
        if ( (_WORD)v31 != (_WORD)v32 && *(v34 - 1) != 92 )
        {
          v10 = a6;
LABEL_137:
          SharedWaiters = v103;
LABEL_138:
          v9 = a2;
          goto LABEL_16;
        }
        v35 = memcmp(*(const void **)(v26 + 72), v34, (unsigned __int16)v31);
        v22 = a5;
        if ( v35 )
        {
          v10 = a6;
          SharedWaiters = v103;
          v9 = a2;
        }
        else
        {
          if ( v103 == (char *)v28
            || (Length >= (unsigned __int16)v32
              ? (Length = v32, ConstantNameB.Length = v32)
              : (ConstantNameB.Length = Length),
                ConstantNameB.MaximumLength = Length,
                ConstantNameB.Buffer = v33,
                SharedWaiters = v103,
                FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, 1u, *(PCWCH *)(*((_QWORD *)v103 + 22) + 848LL))) )
          {
            v36 = *(_QWORD *)(i + 8);
            ExistingLcb = v36;
            v37 = 0;
            v89 = 0;
            v10 = a6;
            v92 = *((_QWORD *)a6 + 1) + *a6;
            *(_DWORD *)(a5 + 100) = 0;
            *(_DWORD *)(a5 + 92) = 0;
            goto LABEL_39;
          }
          Length = ConstantNameA.Length;
          v10 = a6;
          v9 = a2;
        }
      }
    }
    v37 = (int)a2;
    v89 = (int)a2;
    v36 = ExistingLcb;
LABEL_39:
    if ( v36 )
    {
      v38 = ExistingLcb;
      goto LABEL_41;
    }
    v40 = v86;
    v39 = v87;
    ExReleasePushLockEx(*(_QWORD *)&a2[2 * v86 + 6] + 8LL + 16LL * v87, 0LL);
    v47 = *v10;
    v48 = (WCHAR *)*((_QWORD *)v10 + 1);
    v95 = v48;
    v49 = &v48[(unsigned __int64)(v47 - 2) >> 1];
    while ( (unsigned __int16)v47 > 2u )
    {
      LOWORD(v47) = v47 - 2;
      if ( *v49 == 92 )
      {
        WORD1(v97) = v47;
        v50 = a2;
        ExReleasePushLockEx(a2 + 4, 0LL);
        if ( v103 != v8->SharedWaiters )
        {
          v78 = &v83;
          v79 = *(_DWORD *)(a5 + 96);
          while ( v78 < (__int16 *)v84 )
            v79 = *((unsigned __int16 *)&v8[8].OwnerTable->OwnerThread + (unsigned __int16)*v78++) + 37 * v79;
          *(_DWORD *)(a5 + 96) = v79;
          *(_DWORD *)(a5 + 100) += 2;
        }
        v51 = v48;
        v99 = (unsigned __int16)v47;
        v52 = *(_DWORD *)(a5 + 96);
        while ( v51 < (WCHAR *)((char *)v48 + (unsigned __int16)v47) )
          v52 = *((unsigned __int16 *)&v8[8].OwnerTable->OwnerThread + (unsigned __int16)*v51++) + 37 * v52;
        *(_DWORD *)(a5 + 96) = (int)abs32(314159269 * v52) % 1000000007;
        v53 = (unsigned __int16)v47;
        *(_DWORD *)(a5 + 100) += (unsigned __int16)v47;
        ExAcquirePushLockSharedEx(a2 + 4, 0LL);
        v54 = *a2;
        v55 = *(_DWORD *)(a5 + 96);
        v56 = v55 & (*a2 - 1);
        v88 = v56;
        if ( v56 < a2[1] )
        {
          v56 = v55 & (2 * v54 - 1);
          v88 = v56;
        }
        v86 = v56 >> 10;
        v87 = v56 & 0x3FF;
        ExAcquirePushLockSharedEx(*(_QWORD *)&a2[2 * (v56 >> 10) + 6] + 8LL + 16LL * (v56 & 0x3FF), 0LL);
        j = 0LL;
        v58 = v91.Length;
        do
        {
LABEL_72:
          v59 = a5;
          v60 = *(_DWORD *)(a5 + 96);
          v61 = 0;
          if ( !j )
          {
            v62 = v60 & (*v50 - 1);
            if ( v62 < v50[1] )
              v62 = v60 & (2 * *v50 - 1);
            j = *(_QWORD *)&v50[2 * (v62 >> 10) + 6] + 16LL * (v62 & 0x3FF);
            v59 = a5;
          }
          for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
          {
            ++v61;
            if ( *(_DWORD *)(j + 16) == v60 )
              break;
          }
          if ( v61 > 5 && !v50[2] && (unsigned int)*v50 < 0x8000 )
            v50[2] = 1;
          if ( !j )
          {
            v37 = v89;
            v10 = a6;
            v22 = a5;
            v38 = ExistingLcb;
LABEL_94:
            if ( !v38 )
            {
              v40 = v86;
              v39 = v87;
              ExReleasePushLockEx(*(_QWORD *)&a2[2 * v86 + 6] + 8LL + 16LL * v87, 0LL);
              goto LABEL_42;
            }
LABEL_41:
            v39 = v87;
            v40 = v86;
            goto LABEL_42;
          }
        }
        while ( *(_DWORD *)(j + 20) != *(_DWORD *)(v59 + 100) );
        v63 = *(_QWORD *)(j + 8);
        v64 = 0;
        v65 = *(_QWORD *)(v63 + 24);
        v66 = *(_WORD *)(v65 + 632);
        if ( v66 )
        {
          if ( v103 == (char *)v65 )
            goto LABEL_86;
          v67 = *((_WORD *)v103 + 316);
          if ( v67 >= v66 )
            goto LABEL_145;
          if ( v103 == *(char **)(*((_QWORD *)v103 + 22) + 32LL) )
            goto LABEL_85;
          v81 = *(const void **)(v65 + 640);
          if ( *((_WORD *)v81 + ((unsigned __int64)v67 >> 1)) == 92 )
          {
            v91.Buffer = *(PWCH *)(v65 + 640);
            v58 = v67;
            v91.Length = v67;
            v91.MaximumLength = v67;
            if ( !memcmp(*((const void **)v103 + 80), v81, v67) )
            {
              v64 = 2;
LABEL_85:
              v91.Buffer = (PWCH)(v64 + v67 + *(_QWORD *)(v65 + 640));
              v58 = *(_WORD *)(v65 + 632) - v67 - v64;
              v91.Length = v58;
              v91.MaximumLength = v58;
              v53 = (unsigned __int16)v47;
LABEL_86:
              v68 = *(unsigned __int16 *)(v63 + 64);
              v94.Length = v68;
              v94.MaximumLength = v68;
              v69 = (WCHAR *)((char *)v95 + v53 - v68);
              v94.Buffer = v69;
              if ( ((_WORD)v68 == (_WORD)v47 || *(v69 - 1) == 92)
                && !memcmp(*(const void **)(v63 + 72), v69, (unsigned __int16)v68) )
              {
                if ( v103 == (char *)v65
                  || (v58 >= (unsigned __int16)v47 ? (v58 = v47, v94.Length = v47) : (v94.Length = v58),
                      v94.MaximumLength = v58,
                      v94.Buffer = v95,
                      FsRtlAreNamesEqual(&v91, &v94, 1u, *(PCWCH *)(*((_QWORD *)v103 + 22) + 848LL))) )
                {
                  v38 = *(_QWORD *)(j + 8);
                  ExistingLcb = v38;
                  v10 = a6;
                  v37 = *a6 - v53 - 2;
                  v92 = v99 + 2 + *((_QWORD *)a6 + 1);
                  v22 = a5;
                  *(_DWORD *)(a5 + 100) = 0;
                  goto LABEL_94;
                }
                v58 = v91.Length;
              }
            }
            else
            {
              v53 = (unsigned __int16)v47;
            }
          }
          else
          {
LABEL_145:
            v53 = (unsigned __int16)v47;
          }
        }
        v50 = a2;
        goto LABEL_72;
      }
      --v49;
    }
    v22 = a5;
    *(_DWORD *)(a5 + 100) = 0;
    v38 = ExistingLcb;
LABEL_42:
    if ( v38 )
    {
      v41 = *(unsigned __int16 *)(v38 + 104);
      v42 = v41 + v37;
      if ( v37 )
        v42 += 2;
      v98 = (void *)(*((_QWORD *)v10 + 1) + (unsigned int)*v10 - v42);
      LOWORD(v97) = v41;
      WORD1(v97) = v41;
      memmove(v98, *(const void **)(ExistingLcb + 112), v41);
      v43 = *v10;
      if ( v42 != v43 )
        memmove(
          *((void **)v10 + 1),
          (const void *)(*(_QWORD *)(*(_QWORD *)(ExistingLcb + 24) + 640LL)
                       + (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(ExistingLcb + 24) + 632LL)
                       - (v43
                        - v42
                        - 2)),
          (unsigned int)(v43 - v42 - 2));
      if ( a4 == 1 && v37 && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL) + 2LL) & 4) == 0 )
      {
        v44 = 16;
      }
      else
      {
        v44 = 0;
        *(_DWORD *)(v22 + 172) &= ~0x400u;
      }
      if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(ExistingLcb + 40), 0LL, v44 | 2u) )
      {
        ExReleasePushLockEx(*(_QWORD *)&a2[2 * v40 + 6] + 8LL + 16LL * v39, 0LL);
        ExReleasePushLockEx(a2 + 4, 0LL);
        if ( v96 )
          NtfsReleaseFcb(a1, *((_QWORD *)v96 + 21), v45);
        v38 = ExistingLcb;
        *(_QWORD *)(v22 + 112) = *(_QWORD *)(ExistingLcb + 40);
      }
      else
      {
        v70 = *(_QWORD *)(ExistingLcb + 40);
        v71 = *(_QWORD *)(*(_QWORD *)(ExistingLcb + 24) + 168LL);
        v72 = *(_BYTE *)(*(_QWORD *)(ExistingLcb + 208) + 65LL);
        v73 = v8 + 6;
        ExAcquireResourceSharedLite(v73, 1u);
        _InterlockedIncrement((volatile signed __int32 *)(v70 + 28));
        _InterlockedIncrement((volatile signed __int32 *)(v71 + 28));
        ExReleaseResourceLite(v73);
        if ( v96 )
        {
          NtfsReleaseFcb(a1, *((_QWORD *)v96 + 21), v74);
          *(_QWORD *)(a5 + 112) = 0LL;
        }
        NtfsReleaseHashBucket((__int64)a2, v88);
        ExReleasePushLockEx(a2 + 4, 0LL);
        NtfsAcquireFcbWithPaging(a1, v70, 0LL, v44);
        *(_QWORD *)(a5 + 112) = v70;
        ExistingLcb = NtfsFindExistingLcb(v75, v71, v70, &v97, v72, 0);
        ExAcquireResourceSharedLite(v73, 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v70 + 28));
        _InterlockedDecrement((volatile signed __int32 *)(v71 + 28));
        ExReleaseResourceLite(v73);
        v38 = ExistingLcb;
        if ( !ExistingLcb )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 3080885LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3080885LL);
        }
      }
      *v10 = v37;
      v10[1] = v37;
      *((_QWORD *)v10 + 1) = v92;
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
      v82 = v38 + 104;
      if ( !v38 )
        v82 = 0LL;
      WPP_SF_qZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_0795b80c28d43db5190e822cdb272327_Traceguids,
        v38,
        v82);
    }
    return v38;
  }
  else
  {
    ExReleasePushLockEx(v9 + 4, 0LL);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_0795b80c28d43db5190e822cdb272327_Traceguids);
    }
    return 0LL;
  }
}
