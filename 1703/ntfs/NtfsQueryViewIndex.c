/*
 * XREFs of NtfsQueryViewIndex @ 0x1C01297E4
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00B5E18 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsPostRequest @ 0x1C001FA9C (NtfsPostRequest.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0027940 (TxfDereferenceForDefaultReader.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00418F4 (NtfsUserDataAccessExceptionFilter.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtOfsFreeReadContext @ 0x1C00E95C8 (NtOfsFreeReadContext.c)
 *     NtfsGetNextViewEntry @ 0x1C012A320 (NtfsGetNextViewEntry.c)
 *     TxfBiasIndexResults @ 0x1C012A430 (TxfBiasIndexResults.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C012A4C0 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsReleaseIndexCcb @ 0x1C0154598 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C015463C (NtfsAcquireIndexCcb.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0154FB0 (TxfReferenceTransactionForIsolation.c)
 *     TxfGetNextViewIsoEntry @ 0x1C01F0B4C (TxfGetNextViewIsoEntry.c)
 */

__int64 __fastcall NtfsQueryViewIndex(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned int v7; // r12d
  __int64 v8; // rcx
  _BYTE *v9; // r15
  int v10; // r13d
  __int64 v11; // r8
  __int64 v12; // rdx
  BOOLEAN v13; // al
  _RTL_AVL_TABLE *v14; // rcx
  __int64 v15; // rcx
  char v16; // al
  __int64 v17; // r13
  const void **v18; // r15
  unsigned int v19; // ebx
  int v20; // ecx
  unsigned int v21; // edx
  char *v22; // rcx
  __int64 v23; // rdx
  unsigned int v24; // eax
  __int64 NextViewIsoEntry; // rax
  __int64 v26; // rcx
  char *v27; // r11
  char *v28; // rcx
  _DWORD *v29; // r10
  __int64 v30; // r9
  unsigned int v31; // edx
  char *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r8
  BOOLEAN IsGenericTableEmptyAvl; // al
  _RTL_AVL_TABLE *v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // r9
  __int64 v41; // [rsp+20h] [rbp-288h]
  int v42; // [rsp+20h] [rbp-288h]
  char v43; // [rsp+61h] [rbp-247h]
  char v44; // [rsp+62h] [rbp-246h]
  char v45; // [rsp+64h] [rbp-244h]
  char v46; // [rsp+65h] [rbp-243h]
  unsigned __int32 v47; // [rsp+68h] [rbp-240h]
  unsigned int v48; // [rsp+6Ch] [rbp-23Ch]
  __int64 v49; // [rsp+78h] [rbp-230h]
  char *v50; // [rsp+78h] [rbp-230h]
  unsigned int v51; // [rsp+80h] [rbp-228h]
  unsigned int v52; // [rsp+84h] [rbp-224h]
  int v53; // [rsp+88h] [rbp-220h] BYREF
  unsigned int v54; // [rsp+8Ch] [rbp-21Ch]
  __int64 v55; // [rsp+90h] [rbp-218h]
  int v56; // [rsp+98h] [rbp-210h] BYREF
  unsigned int v57; // [rsp+9Ch] [rbp-20Ch]
  __int64 v58; // [rsp+A0h] [rbp-208h]
  unsigned int *v59; // [rsp+A8h] [rbp-200h]
  _IRP *v60; // [rsp+B0h] [rbp-1F8h]
  __int64 v61; // [rsp+B8h] [rbp-1F0h]
  __int64 v62; // [rsp+C0h] [rbp-1E8h]
  __int64 v63; // [rsp+C8h] [rbp-1E0h]
  PRTL_AVL_TABLE Table; // [rsp+D0h] [rbp-1D8h]
  __int64 v65; // [rsp+D8h] [rbp-1D0h]
  __int64 v66; // [rsp+E0h] [rbp-1C8h] BYREF
  int v67; // [rsp+E8h] [rbp-1C0h]
  unsigned int v68; // [rsp+ECh] [rbp-1BCh]
  unsigned __int32 v69; // [rsp+F0h] [rbp-1B8h] BYREF
  void *v70; // [rsp+F8h] [rbp-1B0h]
  _QWORD v71[3]; // [rsp+100h] [rbp-1A8h] BYREF
  __int64 v72; // [rsp+118h] [rbp-190h]
  _RTL_AVL_TABLE *v73; // [rsp+120h] [rbp-188h]
  void *v74; // [rsp+128h] [rbp-180h]
  __int64 v75; // [rsp+130h] [rbp-178h] BYREF
  __int64 v76; // [rsp+138h] [rbp-170h]
  __int64 v77; // [rsp+140h] [rbp-168h] BYREF
  __int64 v78; // [rsp+148h] [rbp-160h] BYREF
  char v79[8]; // [rsp+150h] [rbp-158h] BYREF
  PVOID P; // [rsp+158h] [rbp-150h]
  _IRP *v81; // [rsp+160h] [rbp-148h]
  _QWORD v82[7]; // [rsp+170h] [rbp-138h] BYREF
  char v83[40]; // [rsp+1A8h] [rbp-100h] BYREF
  _QWORD v84[2]; // [rsp+1D0h] [rbp-D8h] BYREF
  __int64 *v85; // [rsp+1E0h] [rbp-C8h]
  char *v86; // [rsp+1E8h] [rbp-C0h]

  v5 = a4;
  v55 = a4;
  v65 = a3;
  v60 = a2;
  v62 = a1;
  v81 = a2;
  v71[2] = a4;
  v71[1] = a5;
  v46 = 0;
  v45 = 0;
  v44 = 0;
  v53 = 0;
  v56 = 0;
  v7 = 0;
  v68 = 0;
  v52 = 0;
  v54 = 0;
  v78 = 0LL;
  v59 = 0LL;
  v71[0] = 0LL;
  v66 = 0LL;
  v76 = 0LL;
  v75 = 0LL;
  v58 = 0LL;
  Table = 0LL;
  v73 = 0LL;
  v61 = 0LL;
  v43 = 0;
  v8 = *((_QWORD *)a2 + 23);
  v49 = v8;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    return NtfsPostRequest((_DWORD *)a1, (__int64)a2, 1, 0);
  v57 = *(_DWORD *)(v8 + 8);
  v9 = *(_BYTE **)(v8 + 16);
  v10 = *(_BYTE *)(v8 + 2) & 1;
  v67 = *(_BYTE *)(v8 + 2) & 2;
  P = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 80LL) & 2) == 0 )
  {
    NtfsAcquireIndexCcb(a4, a5, v83);
    v45 = 1;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v5 + 168), v5, 0);
  if ( (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2951465LL);
    v47 = -1073741202;
    goto LABEL_114;
  }
  v12 = v49;
  if ( *(_DWORD *)(v49 + 24) == 29 )
  {
    v63 = *(_QWORD *)(v65 + 160);
    v72 = v63;
    IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v65 + 6088));
    v37 = 0LL;
    if ( !IsGenericTableEmptyAvl )
      v37 = (_RTL_AVL_TABLE *)(v65 + 6088);
    Table = v37;
    v73 = v37;
    v48 = 72;
    v51 = 16;
    v70 = NtOfsCollateUlongs;
    v74 = NtOfsCollateUlongs;
    if ( v9 && (*v9 & 3) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v35 = 2951503LL;
        goto LABEL_106;
      }
      goto LABEL_107;
    }
LABEL_11:
    v5 = v55;
    v12 = v49;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(v49 + 24) != 32 )
  {
    if ( *(_DWORD *)(v49 + 24) != 33 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_93:
        v47 = -1073741821;
        goto LABEL_114;
      }
      v34 = 2951564LL;
LABEL_92:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, v34);
      goto LABEL_93;
    }
    v63 = *(_QWORD *)(v65 + 152);
    v72 = v63;
    v13 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v65 + 5984));
    v14 = 0LL;
    if ( !v13 )
      v14 = (_RTL_AVL_TABLE *)(v65 + 5984);
    Table = v14;
    v73 = v14;
    v48 = 16;
    v51 = 12;
    v70 = NtOfsCollateUlongs;
    v74 = NtOfsCollateUlongs;
    if ( v9 && (*v9 & 3) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v35 = 2951556LL;
LABEL_106:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v35);
        goto LABEL_107;
      }
      goto LABEL_107;
    }
    goto LABEL_11;
  }
  v63 = *(_QWORD *)(v65 + 136);
  v72 = v63;
  v48 = 56;
  v51 = 4;
  v70 = NtOfsCollateUlong;
  v74 = NtOfsCollateUlong;
  if ( v9 && *(_WORD *)v9 != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v35 = 2951527LL;
      goto LABEL_106;
    }
LABEL_107:
    v47 = -1073741811;
    goto LABEL_114;
  }
LABEL_12:
  if ( v63 != v5 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_93;
    v34 = 2951574LL;
    goto LABEL_92;
  }
  v47 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v12 + 48), 0, 0, v41);
  if ( v47 )
    goto LABEL_114;
  v15 = *(_QWORD *)(a5 + 80);
  if ( !v15 || (*(_DWORD *)(v15 + 4) & 2) == 0 || (v16 = 1, !*(_DWORD *)(v15 + 36)) )
    v16 = 0;
  v44 = v16;
  v42 = v10;
  v17 = v49;
  v47 = NtfsInitializeViewIndexSearchKey(v79, *(unsigned int *)(v49 + 24), v9, v51, v42, a5, &v69);
  if ( v47 )
    goto LABEL_82;
  v84[0] = v5;
  v84[1] = a5;
  v85 = &v78;
  v86 = v79;
  v46 = 1;
  memset(v82, 0, sizeof(v82));
  v82[0] = v79;
  v50 = (char *)NtfsMapUserBuffer((__int64)v60, 16);
  v18 = (const void **)v71[0];
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          do
          {
            if ( v43 && !v53 )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(v61 + 168), v11);
              v43 = 0;
            }
            v19 = 0;
            if ( !v56 )
              NtfsGetNextViewEntry(a1, &v66, &v75, v84);
            if ( Table && !v53 )
            {
              v61 = v63;
              NtfsAcquireSharedFcb(a1, *(_QWORD *)(v63 + 168), v63, 0);
              v43 = 1;
              NextViewIsoEntry = TxfGetNextViewIsoEntry(Table);
              v20 = NextViewIsoEntry;
              v58 = NextViewIsoEntry;
              if ( !NextViewIsoEntry )
                goto LABEL_23;
              v26 = *(_QWORD *)(a1 + 360);
              if ( *(_QWORD *)(NextViewIsoEntry + 8) != v26 )
                TxfReferenceTransactionForIsolation(a1);
            }
            v20 = v58;
LABEL_23:
            if ( !v59 && !v66 )
              goto LABEL_27;
            TxfBiasIndexResults(
              v20,
              *(_QWORD *)(a1 + 360),
              (_DWORD)v70,
              (_DWORD)v59,
              v76,
              (__int64)&v53,
              v66,
              v75,
              (__int64)&v56,
              (__int64)v71,
              (__int64)&v77);
            v18 = (const void **)v71[0];
          }
          while ( !v71[0] );
          if ( v7 >= v57 )
            goto LABEL_27;
          v21 = v57 - v7;
          v11 = v48;
          if ( v48 > v57 - v7 || v67 && v7 )
            goto LABEL_27;
          if ( *(_DWORD *)(v17 + 24) != 29 )
            break;
          if ( *(_DWORD *)v77 == 56 && *(_DWORD *)v71[0] == v51 )
          {
            v32 = &v50[v7];
            v33 = *(_QWORD *)(v77 + 8);
            *(_QWORD *)v32 = *(_QWORD *)v33;
            *(_OWORD *)(v32 + 24) = *(_OWORD *)(v33 + 8);
            *(_OWORD *)(v32 + 40) = *(_OWORD *)(v33 + 24);
            *(_OWORD *)(v32 + 56) = *(_OWORD *)(v33 + 40);
            memmove(v32 + 8, v18[1], *(unsigned int *)v18);
            v19 = v48;
            goto LABEL_42;
          }
          *(_DWORD *)(v65 + 4700) |= 1u;
        }
        if ( *(_DWORD *)(v17 + 24) == 32 )
          break;
        if ( *(_DWORD *)(v17 + 24) != 33 )
          goto LABEL_42;
        v22 = &v50[v7];
        v23 = *(_QWORD *)(v71[0] + 8LL);
        if ( *(_DWORD *)v71[0] == 12 )
        {
          *((_DWORD *)v22 + 2) = *(_DWORD *)v23;
          *(_QWORD *)v22 = *(_QWORD *)(v23 + 4);
          v19 = v48;
          goto LABEL_42;
        }
      }
      v27 = v50;
      v28 = &v50[v7];
      v29 = (_DWORD *)v77;
      v30 = *(_QWORD *)(v77 + 8);
    }
    while ( (*(_DWORD *)(v30 + 4) & 4) != 0 );
    v11 = (unsigned int)(*(_DWORD *)v77 - 8);
    v19 = v11;
    if ( (unsigned int)v11 < v48 )
      v19 = v48;
    if ( v7 && v19 > v21 )
    {
      v19 = 0;
    }
    else
    {
      if ( *(_DWORD *)v77 > 0x30u )
      {
        if ( (unsigned int)v11 <= v21 )
          v21 = *(_DWORD *)v77 - 8;
        v31 = v21 - 40;
      }
      else
      {
        v31 = 0;
      }
      *(_DWORD *)v28 = 0;
      *((_QWORD *)v28 + 1) = *(_QWORD *)(v30 + 16);
      *((_QWORD *)v28 + 2) = *(_QWORD *)(v30 + 8);
      *((_QWORD *)v28 + 3) = *(_QWORD *)(v30 + 24);
      *((_QWORD *)v28 + 4) = *(_QWORD *)(v30 + 32);
      *((_DWORD *)v28 + 1) = *v29 - 48;
      if ( v31 )
      {
        memmove(v28 + 40, (const void *)(v30 + 48), v31);
        v27 = v50;
      }
      if ( v7 )
        *(_DWORD *)&v27[v52] = v7 - v52;
    }
LABEL_42:
    v24 = v19 + v7;
    if ( v19 + v7 > v57 )
      goto LABEL_76;
    if ( !v19 )
      break;
    v52 = v7;
    v54 = v19;
    v7 = (v24 + 7) & 0xFFFFFFF8;
    v68 = v7;
  }
  if ( v24 <= v57 )
    goto LABEL_27;
LABEL_76:
  v52 = 0;
  v54 = v57;
LABEL_27:
  if ( v18 && v18 == (const void **)v59 )
    memmove(*(void **)(v78 + 376), v18[1], *(unsigned int *)v18);
  if ( v7 )
  {
    if ( v66 || v59 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
    else
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
    v47 = 0;
  }
  else if ( v19 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 2952130LL);
    v47 = -2147483643;
    _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
  }
  else
  {
    v47 = v69;
    _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
  }
  *((_QWORD *)v60 + 7) = v54 + v52;
  v5 = v55;
  if ( v47 != -1073741592 )
  {
LABEL_82:
    if ( (*(_DWORD *)(a5 + 4) & 0x40) == 0 && (dword_1C007F1D0 & 0x40) == 0 )
    {
      *(_QWORD *)(*(_QWORD *)(v5 + 168) + 176LL) = MEMORY[0xFFFFF78000000014];
      *(_DWORD *)(*(_QWORD *)(v5 + 168) + 168LL) |= 0x20000000u;
    }
  }
LABEL_114:
  if ( v43 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v61 + 168), v11);
  if ( v44 )
    TxfDereferenceForDefaultReader(a5);
  v38 = v55;
  NtfsReleaseFcb(a1, *(_QWORD *)(v55 + 168), v11);
  if ( v45 )
    NtfsReleaseIndexCcb(v38, a5);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v86 && v46 && *v85 )
    NtOfsFreeReadContext((_QWORD *)*v85);
  if ( NtfsStatusDebugFlags )
  {
    if ( v47 )
      NtfsStatusTraceAndDebugInternal(a1, v47, 2952259LL);
  }
  LOBYTE(v39) = v60 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, v60, v47, v39, (v47 & 0x80000000) == 0);
  return v47;
}
