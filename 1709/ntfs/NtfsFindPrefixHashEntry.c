/*
 * XREFs of NtfsFindPrefixHashEntry @ 0x1C00D8F10
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00D7EF0 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsFindExistingLcb @ 0x1C000EDF0 (NtfsFindExistingLcb.c)
 *     NtfsReleaseHashBucket @ 0x1C0028030 (NtfsReleaseHashBucket.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     WPP_SF_ @ 0x1C003DFE8 (WPP_SF_.c)
 *     WPP_SF_qZ @ 0x1C0043AE0 (WPP_SF_qZ.c)
 *     WPP_SF_qqZZ @ 0x1C0043E4C (WPP_SF_qqZZ.c)
 */

_QWORD *__fastcall NtfsFindPrefixHashEntry(__int64 a1, int *a2, char *a3, char a4, _DWORD *a5, unsigned __int16 *a6)
{
  char *SharedWaiters; // r14
  struct _ERESOURCE *v8; // rbx
  int *v9; // rsi
  unsigned __int16 *v10; // r15
  int v11; // r8d
  _DWORD *v12; // r12
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // r10
  int v15; // r9d
  unsigned __int16 v16; // ax
  int v17; // eax
  __int64 j; // rdi
  int v19; // eax
  int v20; // ecx
  unsigned int v21; // edx
  USHORT Length; // r13
  int v23; // r8d
  unsigned int v24; // edx
  unsigned int v25; // ecx
  __int64 v26; // r15
  unsigned __int16 v27; // dx
  __int64 v28; // rsi
  USHORT v29; // ax
  USHORT v30; // r14
  int v31; // r8d
  USHORT v32; // r14
  WCHAR *v33; // r12
  WCHAR *v34; // rdx
  _QWORD *v35; // rsi
  int v36; // r13d
  unsigned __int16 *v37; // r15
  _QWORD *v38; // r12
  unsigned int v39; // r14d
  unsigned int v40; // esi
  size_t v41; // rdx
  int v42; // edi
  int v43; // edx
  int v44; // edi
  _DWORD *v45; // r12
  __int64 v47; // rdi
  WCHAR *v48; // r15
  WCHAR *v49; // rcx
  int *v50; // r14
  WCHAR *v51; // r8
  int v52; // r9d
  int v53; // r12d
  int v54; // eax
  int v55; // ecx
  unsigned int v56; // edx
  __int64 k; // rsi
  unsigned __int16 v58; // r15
  _DWORD *v59; // rax
  int v60; // r8d
  unsigned int v61; // edx
  unsigned int v62; // ecx
  __int64 v63; // r13
  unsigned __int16 v64; // dx
  __int64 v65; // r14
  USHORT v66; // ax
  USHORT v67; // r12
  int v68; // r8d
  WCHAR *v69; // rdx
  __int64 v70; // rsi
  __int64 v71; // r14
  char v72; // r15
  struct _ERESOURCE *v73; // rbx
  __int64 v74; // rcx
  __int16 *i; // r9
  __int16 *v76; // r8
  int v77; // r9d
  _WORD *v78; // rdx
  const void *v79; // rdx
  _QWORD *v80; // r8
  __int16 v81; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v82[6]; // [rsp+42h] [rbp-D6h] BYREF
  _QWORD *ExistingLcb; // [rsp+48h] [rbp-D0h]
  unsigned int v84; // [rsp+50h] [rbp-C8h]
  unsigned int v85; // [rsp+54h] [rbp-C4h]
  unsigned int v86; // [rsp+58h] [rbp-C0h]
  int v87; // [rsp+5Ch] [rbp-BCh]
  UNICODE_STRING ConstantNameA; // [rsp+60h] [rbp-B8h] BYREF
  UNICODE_STRING v89; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v90; // [rsp+80h] [rbp-98h]
  UNICODE_STRING ConstantNameB; // [rsp+88h] [rbp-90h] BYREF
  UNICODE_STRING v92; // [rsp+98h] [rbp-80h] BYREF
  WCHAR *v93; // [rsp+A8h] [rbp-70h]
  char *v94; // [rsp+B0h] [rbp-68h]
  const void *v95; // [rsp+B8h] [rbp-60h] BYREF
  void *v96; // [rsp+C0h] [rbp-58h]
  __int64 v97; // [rsp+C8h] [rbp-50h]
  struct _ERESOURCE *v98; // [rsp+D0h] [rbp-48h]
  char *v101; // [rsp+130h] [rbp+18h]

  v101 = a3;
  SharedWaiters = a3;
  v8 = *(struct _ERESOURCE **)(a1 + 64);
  v98 = v8;
  v94 = a3;
  ExistingLcb = 0LL;
  v81 = 92;
  v90 = 0LL;
  if ( !a3 )
  {
    SharedWaiters = (char *)v8->SharedWaiters;
    v101 = SharedWaiters;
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
        SharedWaiters + 640,
        a6);
  }
  v11 = *((_DWORD *)SharedWaiters + 164);
  v12 = a5;
  a5[22] = v11;
  a5[24] = v11;
  if ( SharedWaiters != v8->SharedWaiters )
  {
    for ( i = &v81; i < (__int16 *)v82; ++i )
      v11 = *((unsigned __int16 *)&v8[8].OwnerTable->OwnerThread + (unsigned __int16)*i) + 37 * v11;
    a5[22] = v11;
  }
  v13 = (unsigned __int16 *)*((_QWORD *)v10 + 1);
  v14 = (unsigned __int16 *)((char *)v13 + *v10);
  v15 = a5[22];
  while ( v13 < v14 )
    v15 = *((unsigned __int16 *)&v8[8].OwnerTable->OwnerThread + *v13++) + 37 * v15;
  a5[22] = (int)abs32(314159269 * v15) % 1000000007;
  ExAcquirePushLockSharedEx(v9 + 4, 0LL);
  v16 = *((_WORD *)SharedWaiters + 320);
  if ( !v16 )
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
  a5[25] = v16;
  a5[23] = v16;
  v17 = v16 + *v10;
  a5[23] = v17;
  if ( SharedWaiters != v8->SharedWaiters )
    a5[23] = v17 + 2;
  j = 0LL;
  v19 = *v9;
  v20 = a5[22];
  v21 = v20 & (*v9 - 1);
  v86 = v21;
  if ( v21 < v9[1] )
  {
    v21 = v20 & (2 * v19 - 1);
    v86 = v21;
  }
  v84 = v21 >> 10;
  v85 = v21 & 0x3FF;
  ExAcquirePushLockSharedEx(*(_QWORD *)&v9[2 * (v21 >> 10) + 6] + 8LL + 16LL * (v21 & 0x3FF), 0LL);
  Length = ConstantNameA.Length;
  while ( 1 )
  {
    v23 = v12[22];
    v24 = 0;
    if ( !j )
    {
      v25 = v23 & (*v9 - 1);
      if ( v25 < v9[1] )
        v25 = v23 & (2 * *v9 - 1);
      j = *(_QWORD *)&v9[2 * (v25 >> 10) + 6] + 16LL * (v25 & 0x3FF);
    }
    for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
    {
      ++v24;
      if ( *(_DWORD *)(j + 16) == v23 )
        break;
    }
    if ( v24 > 5 && !v9[2] && (unsigned int)*v9 < 0x8000 )
      v9[2] = 1;
    if ( !j )
      break;
    if ( *(_DWORD *)(j + 20) == v12[23] )
    {
      v26 = *(_QWORD *)(j + 8);
      v27 = 0;
      v28 = *(_QWORD *)(v26 + 24);
      v29 = *(_WORD *)(v28 + 640);
      if ( !v29 )
        goto LABEL_136;
      if ( SharedWaiters != (char *)v28 )
      {
        v30 = *((_WORD *)SharedWaiters + 320);
        if ( v30 >= v29 )
          goto LABEL_134;
        if ( v101 != *(char **)(*((_QWORD *)v101 + 22) + 32LL) )
        {
          v78 = *(_WORD **)(v28 + 648);
          if ( v78[(unsigned __int64)v30 >> 1] != 92 )
            goto LABEL_134;
          ConstantNameA.Buffer = *(PWCH *)(v28 + 648);
          Length = v30;
          ConstantNameA.Length = v30;
          ConstantNameA.MaximumLength = v30;
          if ( memcmp(*((const void **)v101 + 81), v78, v30) )
            goto LABEL_134;
          v27 = 2;
        }
        ConstantNameA.Buffer = (PWCH)(*(_QWORD *)(v28 + 648) + v30 + (unsigned int)v27);
        Length = *(_WORD *)(v28 + 640) - v30 - v27;
        ConstantNameA.Length = Length;
        ConstantNameA.MaximumLength = Length;
      }
      v31 = *(unsigned __int16 *)(v26 + 72);
      ConstantNameB.Length = v31;
      ConstantNameB.MaximumLength = v31;
      v32 = *a6;
      v33 = (WCHAR *)*((_QWORD *)a6 + 1);
      v34 = (WCHAR *)((char *)v33 + *a6 - v31);
      ConstantNameB.Buffer = v34;
      if ( (_WORD)v31 != v32 && *(v34 - 1) != 92 || memcmp(*(const void **)(v26 + 80), v34, (unsigned __int16)v31) )
      {
        v12 = a5;
LABEL_134:
        SharedWaiters = v101;
        goto LABEL_136;
      }
      if ( v101 == (char *)v28
        || (Length >= v32 ? (Length = v32, ConstantNameB.Length = v32) : (ConstantNameB.Length = Length),
            ConstantNameB.MaximumLength = Length,
            ConstantNameB.Buffer = v33,
            SharedWaiters = v101,
            FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, 1u, *(PCWCH *)(*((_QWORD *)v101 + 22) + 848LL))) )
      {
        v35 = *(_QWORD **)(j + 8);
        ExistingLcb = v35;
        v36 = 0;
        v87 = 0;
        v37 = a6;
        v90 = *((_QWORD *)a6 + 1) + *a6;
        v12 = a5;
        a5[25] = 0;
        a5[23] = 0;
        goto LABEL_38;
      }
      Length = ConstantNameA.Length;
      v12 = a5;
LABEL_136:
      v9 = a2;
    }
  }
  v36 = (int)a2;
  v87 = (int)a2;
  v37 = a6;
  v35 = ExistingLcb;
LABEL_38:
  if ( v35 )
  {
    v38 = ExistingLcb;
    goto LABEL_40;
  }
  v40 = v84;
  v39 = v85;
  ExReleasePushLockEx(*(_QWORD *)&a2[2 * v84 + 6] + 8LL + 16LL * v85, 0LL);
  v47 = *v37;
  v48 = (WCHAR *)*((_QWORD *)v37 + 1);
  v93 = v48;
  v49 = &v48[(unsigned __int64)(v47 - 2) >> 1];
  while ( (unsigned __int16)v47 > 2u )
  {
    LOWORD(v47) = v47 - 2;
    if ( *v49 == 92 )
    {
      WORD1(v95) = v47;
      v50 = a2;
      ExReleasePushLockEx(a2 + 4, 0LL);
      if ( v101 != v8->SharedWaiters )
      {
        v76 = &v81;
        v77 = v12[24];
        while ( v76 < (__int16 *)v82 )
          v77 = *((unsigned __int16 *)&v8[8].OwnerTable->OwnerThread + (unsigned __int16)*v76++) + 37 * v77;
        v12[24] = v77;
        v12[25] += 2;
      }
      v51 = v48;
      v97 = (unsigned __int16)v47;
      v52 = v12[24];
      while ( v51 < (WCHAR *)((char *)v48 + (unsigned __int16)v47) )
        v52 = *((unsigned __int16 *)&v8[8].OwnerTable->OwnerThread + (unsigned __int16)*v51++) + 37 * v52;
      v12[24] = (int)abs32(314159269 * v52) % 1000000007;
      v53 = (unsigned __int16)v47;
      a5[25] += (unsigned __int16)v47;
      ExAcquirePushLockSharedEx(a2 + 4, 0LL);
      v54 = *a2;
      v55 = a5[24];
      v56 = v55 & (*a2 - 1);
      v86 = v56;
      if ( v56 < a2[1] )
      {
        v56 = v55 & (2 * v54 - 1);
        v86 = v56;
      }
      v84 = v56 >> 10;
      v85 = v56 & 0x3FF;
      ExAcquirePushLockSharedEx(*(_QWORD *)&a2[2 * (v56 >> 10) + 6] + 8LL + 16LL * (v56 & 0x3FF), 0LL);
      k = 0LL;
      v58 = v89.Length;
      do
      {
LABEL_69:
        v59 = a5;
        v60 = a5[24];
        v61 = 0;
        if ( !k )
        {
          v62 = v60 & (*v50 - 1);
          if ( v62 < v50[1] )
            v62 = v60 & (2 * *v50 - 1);
          k = *(_QWORD *)&v50[2 * (v62 >> 10) + 6] + 16LL * (v62 & 0x3FF);
          v59 = a5;
        }
        for ( k = *(_QWORD *)k; k; k = *(_QWORD *)k )
        {
          ++v61;
          if ( *(_DWORD *)(k + 16) == v60 )
            break;
        }
        if ( v61 > 5 && !v50[2] && (unsigned int)*v50 < 0x8000 )
          v50[2] = 1;
        if ( !k )
        {
          v36 = v87;
          v37 = a6;
LABEL_91:
          v38 = ExistingLcb;
          if ( !ExistingLcb )
          {
            v40 = v84;
            v39 = v85;
            ExReleasePushLockEx(*(_QWORD *)&a2[2 * v84 + 6] + 8LL + 16LL * v85, 0LL);
            goto LABEL_41;
          }
LABEL_40:
          v39 = v85;
          v40 = v84;
          goto LABEL_41;
        }
      }
      while ( *(_DWORD *)(k + 20) != v59[25] );
      v63 = *(_QWORD *)(k + 8);
      v64 = 0;
      v65 = *(_QWORD *)(v63 + 24);
      v66 = *(_WORD *)(v65 + 640);
      if ( v66 )
      {
        if ( v101 == (char *)v65 )
          goto LABEL_83;
        v67 = *((_WORD *)v101 + 320);
        if ( v67 >= v66 )
          goto LABEL_142;
        if ( v101 == *(char **)(*((_QWORD *)v101 + 22) + 32LL) )
          goto LABEL_82;
        v79 = *(const void **)(v65 + 648);
        if ( *((_WORD *)v79 + ((unsigned __int64)v67 >> 1)) == 92 )
        {
          v89.Buffer = *(PWCH *)(v65 + 648);
          v58 = v67;
          v89.Length = v67;
          v89.MaximumLength = v67;
          if ( !memcmp(*((const void **)v101 + 81), v79, v67) )
          {
            v64 = 2;
LABEL_82:
            v89.Buffer = (PWCH)(*(_QWORD *)(v65 + 648) + v67 + (unsigned int)v64);
            v58 = *(_WORD *)(v65 + 640) - v67 - v64;
            v89.Length = v58;
            v89.MaximumLength = v58;
            v53 = (unsigned __int16)v47;
LABEL_83:
            v68 = *(unsigned __int16 *)(v63 + 72);
            v92.Length = v68;
            v92.MaximumLength = v68;
            v69 = (WCHAR *)((char *)v93 + v53 - v68);
            v92.Buffer = v69;
            if ( ((_WORD)v68 == (_WORD)v47 || *(v69 - 1) == 92)
              && !memcmp(*(const void **)(v63 + 80), v69, (unsigned __int16)v68) )
            {
              if ( v101 == (char *)v65
                || (v58 >= (unsigned __int16)v47 ? (v58 = v47, v92.Length = v47) : (v92.Length = v58),
                    v92.MaximumLength = v58,
                    v92.Buffer = v93,
                    FsRtlAreNamesEqual(&v89, &v92, 1u, *(PCWCH *)(*((_QWORD *)v101 + 22) + 848LL))) )
              {
                ExistingLcb = *(_QWORD **)(k + 8);
                v37 = a6;
                v36 = *a6 - v53 - 2;
                v90 = v97 + 2 + *((_QWORD *)a6 + 1);
                a5[25] = 0;
                goto LABEL_91;
              }
              v58 = v89.Length;
            }
          }
          else
          {
            v53 = (unsigned __int16)v47;
          }
        }
        else
        {
LABEL_142:
          v53 = (unsigned __int16)v47;
        }
      }
      v50 = a2;
      goto LABEL_69;
    }
    --v49;
  }
  v12[25] = 0;
  v37 = a6;
  v38 = ExistingLcb;
LABEL_41:
  if ( v38 )
  {
    v41 = *((unsigned __int16 *)v38 + 56);
    v42 = v41 + v36;
    if ( v36 )
      v42 += 2;
    v96 = (void *)(*((_QWORD *)v37 + 1) + (unsigned int)*v37 - v42);
    LOWORD(v95) = v41;
    WORD1(v95) = v41;
    memmove(v96, (const void *)v38[15], v41);
    v43 = *v37;
    if ( v42 != v43 )
      memmove(
        *((void **)v37 + 1),
        (const void *)(*(_QWORD *)(v38[3] + 648LL)
                     + (unsigned int)*(unsigned __int16 *)(v38[3] + 640LL)
                     - (v43
                      - v42
                      - 2)),
        (unsigned int)(v43 - v42 - 2));
    if ( a4 == 1 && v36 && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL) + 2LL) & 4) == 0 )
    {
      v44 = 16;
      v45 = a5;
    }
    else
    {
      v44 = 0;
      v45 = a5;
      a5[43] &= ~0x400u;
    }
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, ExistingLcb[6], 0LL, v44 | 2u) )
    {
      ExReleasePushLockEx(*(_QWORD *)&a2[2 * v40 + 6] + 8LL + 16LL * v39, 0LL);
      ExReleasePushLockEx(a2 + 4, 0LL);
      if ( v94 )
        NtfsReleaseFcb(a1, *((_QWORD *)v94 + 21));
      *((_QWORD *)v45 + 14) = ExistingLcb[6];
      v38 = ExistingLcb;
    }
    else
    {
      v70 = ExistingLcb[6];
      v71 = *(_QWORD *)(ExistingLcb[3] + 168LL);
      v72 = *(_BYTE *)(ExistingLcb[27] + 65LL);
      v73 = v8 + 6;
      ExAcquireResourceSharedLite(v73, 1u);
      _InterlockedIncrement((volatile signed __int32 *)(v70 + 28));
      _InterlockedIncrement((volatile signed __int32 *)(v71 + 28));
      ExReleaseResourceLite(v73);
      if ( v94 )
      {
        NtfsReleaseFcb(a1, *((_QWORD *)v94 + 21));
        *((_QWORD *)v45 + 14) = 0LL;
      }
      NtfsReleaseHashBucket((__int64)a2, v86);
      ExReleasePushLockEx(a2 + 4, 0LL);
      NtfsAcquireFcbWithPaging(a1, v70, 0LL, v44);
      *((_QWORD *)v45 + 14) = v70;
      ExistingLcb = NtfsFindExistingLcb(v74, v71, v70, &v95, v72, 0);
      ExAcquireResourceSharedLite(v73, 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v70 + 28));
      _InterlockedDecrement((volatile signed __int32 *)(v71 + 28));
      ExReleaseResourceLite(v73);
      v38 = ExistingLcb;
      if ( !ExistingLcb )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3080885LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3080885LL);
      }
      v37 = a6;
    }
    *v37 = v36;
    v37[1] = v36;
    *((_QWORD *)v37 + 1) = v90;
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
    v80 = v38 + 14;
    if ( !v38 )
      v80 = 0LL;
    WPP_SF_qZ(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_0795b80c28d43db5190e822cdb272327_Traceguids,
      v38,
      v80);
  }
  return v38;
}
