/*
 * XREFs of NtfsQueryViewIndex @ 0x1C0119AB8
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00B9798 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsPostRequest @ 0x1C0021FFC (NtfsPostRequest.c)
 *     TxfDereferenceForDefaultReader @ 0x1C002C114 (TxfDereferenceForDefaultReader.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00460EC (NtfsUserDataAccessExceptionFilter.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D24D0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsGetNextViewEntry @ 0x1C011A5F4 (NtfsGetNextViewEntry.c)
 *     NtOfsFreeReadContext @ 0x1C011AE5C (NtOfsFreeReadContext.c)
 *     TxfBiasIndexResults @ 0x1C011B3E0 (TxfBiasIndexResults.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C011B470 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsReleaseIndexCcb @ 0x1C016003C (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C016009C (NtfsAcquireIndexCcb.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0160D1C (TxfReferenceTransactionForIsolation.c)
 *     TxfGetNextViewIsoEntry @ 0x1C01FF998 (TxfGetNextViewIsoEntry.c)
 */

__int64 __fastcall NtfsQueryViewIndex(char *StartContext, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned int v7; // r12d
  __int64 v8; // rcx
  _BYTE *v9; // r14
  int v10; // r13d
  __int64 v11; // rdx
  BOOLEAN v12; // al
  _RTL_AVL_TABLE *v13; // rcx
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // r13
  const void **v17; // r14
  unsigned int v18; // ebx
  int v19; // ecx
  unsigned int v20; // edx
  char *v21; // rcx
  __int64 v22; // rdx
  unsigned int v23; // eax
  __int64 NextViewIsoEntry; // rax
  __int64 v25; // rcx
  char *v26; // r11
  char *v27; // rcx
  _DWORD *v28; // r10
  __int64 v29; // r9
  unsigned int v30; // edx
  char *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r8
  BOOLEAN IsGenericTableEmptyAvl; // al
  _RTL_AVL_TABLE *v36; // rcx
  __int64 v37; // rbx
  __int64 v38; // r9
  __int64 v40; // [rsp+20h] [rbp-298h]
  int v41; // [rsp+20h] [rbp-298h]
  char v42; // [rsp+61h] [rbp-257h]
  char v43; // [rsp+62h] [rbp-256h]
  char v44; // [rsp+64h] [rbp-254h]
  char v45; // [rsp+65h] [rbp-253h]
  unsigned int v46; // [rsp+68h] [rbp-250h]
  unsigned int v47; // [rsp+6Ch] [rbp-24Ch]
  __int64 v48; // [rsp+78h] [rbp-240h]
  char *v49; // [rsp+78h] [rbp-240h]
  unsigned int v50; // [rsp+80h] [rbp-238h]
  unsigned int v51; // [rsp+84h] [rbp-234h]
  int v52; // [rsp+88h] [rbp-230h] BYREF
  unsigned int v53; // [rsp+8Ch] [rbp-22Ch]
  __int64 v54; // [rsp+90h] [rbp-228h]
  int v55; // [rsp+98h] [rbp-220h] BYREF
  unsigned int v56; // [rsp+9Ch] [rbp-21Ch]
  __int64 v57; // [rsp+A0h] [rbp-218h]
  unsigned int *v58; // [rsp+A8h] [rbp-210h]
  _IRP *v59; // [rsp+B0h] [rbp-208h]
  __int64 v60; // [rsp+B8h] [rbp-200h]
  char *v61; // [rsp+C0h] [rbp-1F8h]
  __int64 v62; // [rsp+C8h] [rbp-1F0h]
  PRTL_AVL_TABLE Table; // [rsp+D0h] [rbp-1E8h]
  __int64 v64; // [rsp+D8h] [rbp-1E0h]
  __int64 v65; // [rsp+E0h] [rbp-1D8h] BYREF
  int v66; // [rsp+E8h] [rbp-1D0h]
  unsigned int v67; // [rsp+ECh] [rbp-1CCh]
  unsigned int v68; // [rsp+F0h] [rbp-1C8h] BYREF
  __int64 (__fastcall *v69)(__int64, __int64); // [rsp+F8h] [rbp-1C0h]
  _QWORD v70[3]; // [rsp+100h] [rbp-1B8h] BYREF
  __int64 v71; // [rsp+118h] [rbp-1A0h]
  _RTL_AVL_TABLE *v72; // [rsp+120h] [rbp-198h]
  __int64 (__fastcall *v73)(__int64, __int64); // [rsp+128h] [rbp-190h]
  __int64 v74; // [rsp+130h] [rbp-188h] BYREF
  __int64 v75; // [rsp+138h] [rbp-180h]
  __int64 v76; // [rsp+140h] [rbp-178h] BYREF
  __int64 v77; // [rsp+148h] [rbp-170h] BYREF
  char v78[8]; // [rsp+150h] [rbp-168h] BYREF
  PVOID P; // [rsp+158h] [rbp-160h]
  _IRP *v80; // [rsp+160h] [rbp-158h]
  _IRP *v81; // [rsp+168h] [rbp-150h]
  _QWORD v82[7]; // [rsp+178h] [rbp-140h] BYREF
  char v83[48]; // [rsp+1B0h] [rbp-108h] BYREF
  _QWORD v84[2]; // [rsp+1E0h] [rbp-D8h] BYREF
  PVOID *v85; // [rsp+1F0h] [rbp-C8h]
  char *v86; // [rsp+1F8h] [rbp-C0h]

  v5 = a4;
  v54 = a4;
  v64 = a3;
  v59 = a2;
  v61 = StartContext;
  v80 = a2;
  v81 = a2;
  v70[2] = a4;
  v70[1] = a5;
  v45 = 0;
  v44 = 0;
  v43 = 0;
  v52 = 0;
  v55 = 0;
  v7 = 0;
  v67 = 0;
  v51 = 0;
  v53 = 0;
  v77 = 0LL;
  v58 = 0LL;
  v70[0] = 0LL;
  v65 = 0LL;
  v75 = 0LL;
  v74 = 0LL;
  v57 = 0LL;
  Table = 0LL;
  v72 = 0LL;
  v60 = 0LL;
  v42 = 0;
  v8 = *((_QWORD *)a2 + 23);
  v48 = v8;
  if ( (*((_DWORD *)StartContext + 2) & 1) == 0 )
    return NtfsPostRequest(StartContext, (__int64)a2, 1, 0);
  v56 = *(_DWORD *)(v8 + 8);
  v9 = *(_BYTE **)(v8 + 16);
  v10 = *(_BYTE *)(v8 + 2) & 1;
  v66 = *(_BYTE *)(v8 + 2) & 2;
  P = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 80LL) & 2) == 0 )
  {
    NtfsAcquireIndexCcb(a4, a5, v83);
    v44 = 1;
  }
  NtfsAcquireSharedFcb((__int64)StartContext, *(_QWORD *)(v5 + 168), v5, 0);
  if ( (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2951465LL);
    v46 = -1073741202;
    goto LABEL_113;
  }
  v11 = v48;
  if ( *(_DWORD *)(v48 + 24) == 29 )
  {
    v62 = *(_QWORD *)(v64 + 160);
    v71 = v62;
    IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v64 + 6024));
    v36 = 0LL;
    if ( !IsGenericTableEmptyAvl )
      v36 = (_RTL_AVL_TABLE *)(v64 + 6024);
    Table = v36;
    v72 = v36;
    v47 = 72;
    v50 = 16;
    v69 = (__int64 (__fastcall *)(__int64, __int64))NtOfsCollateUlongs;
    v73 = (__int64 (__fastcall *)(__int64, __int64))NtOfsCollateUlongs;
    if ( !v9 || (*v9 & 3) == 0 )
    {
LABEL_12:
      v5 = v54;
      v11 = v48;
      goto LABEL_13;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v34 = 2951503LL;
      goto LABEL_105;
    }
    goto LABEL_106;
  }
  if ( *(_DWORD *)(v48 + 24) != 32 )
  {
    if ( *(_DWORD *)(v48 + 24) != 33 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_92:
        v46 = -1073741821;
        goto LABEL_113;
      }
      v33 = 2951564LL;
LABEL_91:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, v33);
      goto LABEL_92;
    }
    v62 = *(_QWORD *)(v64 + 152);
    v71 = v62;
    v12 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v64 + 5920));
    v13 = 0LL;
    if ( !v12 )
      v13 = (_RTL_AVL_TABLE *)(v64 + 5920);
    Table = v13;
    v72 = v13;
    v47 = 16;
    v50 = 12;
    v69 = (__int64 (__fastcall *)(__int64, __int64))NtOfsCollateUlongs;
    v73 = (__int64 (__fastcall *)(__int64, __int64))NtOfsCollateUlongs;
    if ( !v9 || (*v9 & 3) == 0 )
      goto LABEL_12;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v34 = 2951556LL;
LABEL_105:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v34);
      goto LABEL_106;
    }
    goto LABEL_106;
  }
  v62 = *(_QWORD *)(v64 + 136);
  v71 = v62;
  v47 = 56;
  v50 = 4;
  v69 = NtOfsCollateUlong;
  v73 = NtOfsCollateUlong;
  if ( v9 && *(_WORD *)v9 != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v34 = 2951527LL;
      goto LABEL_105;
    }
LABEL_106:
    v46 = -1073741811;
    goto LABEL_113;
  }
LABEL_13:
  if ( v62 != v5 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_92;
    v33 = 2951574LL;
    goto LABEL_91;
  }
  v46 = TxfSetupTransactionContextFromCcb((__int64)StartContext, *(_QWORD *)(v11 + 48), 0, 0, v40);
  if ( v46 )
    goto LABEL_113;
  v14 = *(_QWORD *)(a5 + 80);
  if ( !v14 || (*(_DWORD *)(v14 + 4) & 2) == 0 || (v15 = 1, !*(_DWORD *)(v14 + 36)) )
    v15 = 0;
  v43 = v15;
  v41 = v10;
  v16 = v48;
  v46 = NtfsInitializeViewIndexSearchKey(v78, *(unsigned int *)(v48 + 24), v9, v50, v41, a5, &v68);
  if ( v46 )
    goto LABEL_83;
  v84[0] = v5;
  v84[1] = a5;
  v85 = (PVOID *)&v77;
  v86 = v78;
  v45 = 1;
  memset(v82, 0, sizeof(v82));
  v82[0] = v78;
  v49 = (char *)NtfsMapUserBuffer((__int64)v59, 16);
  v17 = (const void **)v70[0];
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
            if ( v42 && !v52 )
            {
              NtfsReleaseFcb((__int64)StartContext, *(_QWORD *)(v60 + 168));
              v42 = 0;
            }
            v18 = 0;
            if ( !v55 )
              NtfsGetNextViewEntry(StartContext, &v65, &v74, v84);
            if ( Table && !v52 )
            {
              v60 = v62;
              NtfsAcquireSharedFcb((__int64)StartContext, *(_QWORD *)(v62 + 168), v62, 0);
              v42 = 1;
              NextViewIsoEntry = TxfGetNextViewIsoEntry(Table);
              v19 = NextViewIsoEntry;
              v57 = NextViewIsoEntry;
              if ( !NextViewIsoEntry )
                goto LABEL_24;
              v25 = *((_QWORD *)StartContext + 45);
              if ( *(_QWORD *)(NextViewIsoEntry + 8) != v25 )
                TxfReferenceTransactionForIsolation(StartContext);
            }
            v19 = v57;
LABEL_24:
            if ( !v58 && !v65 )
              goto LABEL_28;
            TxfBiasIndexResults(
              v19,
              *((_QWORD *)StartContext + 45),
              (_DWORD)v69,
              (_DWORD)v58,
              v75,
              (__int64)&v52,
              v65,
              v74,
              (__int64)&v55,
              (__int64)v70,
              (__int64)&v76);
            v17 = (const void **)v70[0];
          }
          while ( !v70[0] );
          if ( v7 >= v56 )
            goto LABEL_28;
          v20 = v56 - v7;
          if ( v47 > v56 - v7 || v66 && v7 )
            goto LABEL_28;
          if ( *(_DWORD *)(v16 + 24) != 29 )
            break;
          if ( *(_DWORD *)v76 == 56 && *(_DWORD *)v70[0] == v50 )
          {
            v31 = &v49[v7];
            v32 = *(_QWORD *)(v76 + 8);
            *(_QWORD *)v31 = *(_QWORD *)v32;
            *(_OWORD *)(v31 + 24) = *(_OWORD *)(v32 + 8);
            *(_OWORD *)(v31 + 40) = *(_OWORD *)(v32 + 24);
            *(_OWORD *)(v31 + 56) = *(_OWORD *)(v32 + 40);
            memmove(v31 + 8, v17[1], *(unsigned int *)v17);
            v18 = v47;
            goto LABEL_43;
          }
          *(_DWORD *)(v64 + 4700) |= 1u;
        }
        if ( *(_DWORD *)(v16 + 24) == 32 )
          break;
        if ( *(_DWORD *)(v16 + 24) != 33 )
          goto LABEL_43;
        v21 = &v49[v7];
        v22 = *(_QWORD *)(v70[0] + 8LL);
        if ( *(_DWORD *)v70[0] == 12 )
        {
          *((_DWORD *)v21 + 2) = *(_DWORD *)v22;
          *(_QWORD *)v21 = *(_QWORD *)(v22 + 4);
          v18 = v47;
          goto LABEL_43;
        }
      }
      v26 = v49;
      v27 = &v49[v7];
      v28 = (_DWORD *)v76;
      v29 = *(_QWORD *)(v76 + 8);
    }
    while ( (*(_DWORD *)(v29 + 4) & 4) != 0 );
    v18 = *(_DWORD *)v76 - 8;
    if ( v18 < v47 )
      v18 = v47;
    if ( v7 && v18 > v20 )
    {
      v18 = 0;
    }
    else
    {
      if ( *(_DWORD *)v76 > 0x30u )
      {
        if ( *(_DWORD *)v76 - 8 <= v20 )
          v20 = *(_DWORD *)v76 - 8;
        v30 = v20 - 40;
      }
      else
      {
        v30 = 0;
      }
      *(_DWORD *)v27 = 0;
      *((_QWORD *)v27 + 1) = *(_QWORD *)(v29 + 16);
      *((_QWORD *)v27 + 2) = *(_QWORD *)(v29 + 8);
      *((_QWORD *)v27 + 3) = *(_QWORD *)(v29 + 24);
      *((_QWORD *)v27 + 4) = *(_QWORD *)(v29 + 32);
      *((_DWORD *)v27 + 1) = *v28 - 48;
      if ( v30 )
      {
        memmove(v27 + 40, (const void *)(v29 + 48), v30);
        v26 = v49;
      }
      if ( v7 )
        *(_DWORD *)&v26[v51] = v7 - v51;
    }
LABEL_43:
    v23 = v18 + v7;
    if ( v18 + v7 > v56 )
      goto LABEL_77;
    if ( !v18 )
      break;
    v51 = v7;
    v53 = v18;
    v7 = (v23 + 7) & 0xFFFFFFF8;
    v67 = v7;
  }
  if ( v23 <= v56 )
    goto LABEL_28;
LABEL_77:
  v51 = 0;
  v53 = v56;
LABEL_28:
  if ( v17 && v17 == (const void **)v58 )
    memmove(*(void **)(v77 + 376), v17[1], *(unsigned int *)v17);
  if ( v7 )
  {
    if ( v65 || v58 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
    else
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
    v46 = 0;
  }
  else if ( v18 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2952130LL);
    v46 = -2147483643;
    _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
  }
  else
  {
    v46 = v68;
    _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
  }
  *((_QWORD *)v59 + 7) = v53 + v51;
  v5 = v54;
  if ( v46 != -1073741592 )
  {
LABEL_83:
    if ( (*(_DWORD *)(a5 + 4) & 0x40) == 0 && (dword_1C00841F0 & 0x40) == 0 )
    {
      *(_QWORD *)(*(_QWORD *)(v5 + 168) + 176LL) = MEMORY[0xFFFFF78000000014];
      *(_DWORD *)(*(_QWORD *)(v5 + 168) + 168LL) |= 0x20000000u;
    }
  }
LABEL_113:
  if ( v42 )
    NtfsReleaseFcb((__int64)StartContext, *(_QWORD *)(v60 + 168));
  if ( v43 )
    TxfDereferenceForDefaultReader(a5);
  v37 = v54;
  NtfsReleaseFcb((__int64)StartContext, *(_QWORD *)(v54 + 168));
  if ( v44 )
    NtfsReleaseIndexCcb(v37, a5);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v86 && v45 && *v85 )
    NtOfsFreeReadContext(*v85);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v46 )
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, v46, 2952259LL);
  }
  LOBYTE(v38) = v81 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)StartContext, v59, v46, v38, (v46 & 0x80000000) == 0);
  return v46;
}
