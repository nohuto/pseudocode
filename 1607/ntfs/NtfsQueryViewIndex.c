/*
 * XREFs of NtfsQueryViewIndex @ 0x1C012A34C
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00B3B70 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C001F1DC (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00390D0 (TxfDereferenceForDefaultReader.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003E7DC (NtfsUserDataAccessExceptionFilter.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00C84A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtOfsFreeReadContext @ 0x1C010C9F0 (NtOfsFreeReadContext.c)
 *     NtfsGetNextViewEntry @ 0x1C012AEE4 (NtfsGetNextViewEntry.c)
 *     TxfBiasIndexResults @ 0x1C012AFEC (TxfBiasIndexResults.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C012B078 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsReleaseIndexCcb @ 0x1C014A388 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C014A3E4 (NtfsAcquireIndexCcb.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C01D1440 (TxfReferenceTransactionForIsolation.c)
 *     TxfGetNextViewIsoEntry @ 0x1C01DE1D4 (TxfGetNextViewIsoEntry.c)
 */

__int64 __fastcall NtfsQueryViewIndex(LARGE_INTEGER *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned int v7; // r13d
  __int64 v8; // rcx
  _BYTE *v10; // r14
  int v11; // r15d
  __int64 v12; // rdx
  __int64 v13; // r8
  BOOLEAN v14; // al
  _RTL_AVL_TABLE *v15; // rcx
  __int64 v16; // r8
  BOOLEAN IsGenericTableEmptyAvl; // al
  _RTL_AVL_TABLE *v18; // rcx
  __int64 v19; // rcx
  char v20; // al
  __int64 v21; // r15
  const void **v22; // r14
  unsigned int v23; // ebx
  __int64 NextViewIsoEntry; // rax
  int v25; // ecx
  LARGE_INTEGER v26; // rcx
  unsigned int v27; // r15d
  char *v28; // rcx
  char *v29; // rdx
  char *v30; // r14
  __int64 v31; // r13
  BOOL v32; // eax
  _DWORD *v33; // rdx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  char *v36; // rdx
  __int64 v37; // rcx
  unsigned int v38; // eax
  _IRP *v39; // r14
  __int64 v40; // rbx
  __int64 v41; // [rsp+20h] [rbp-298h]
  char v42; // [rsp+61h] [rbp-257h]
  char v43; // [rsp+62h] [rbp-256h]
  char v44; // [rsp+64h] [rbp-254h]
  char v45; // [rsp+65h] [rbp-253h]
  unsigned __int32 v46; // [rsp+68h] [rbp-250h]
  unsigned int v48; // [rsp+78h] [rbp-240h]
  unsigned int v49; // [rsp+7Ch] [rbp-23Ch]
  unsigned int v50; // [rsp+84h] [rbp-234h]
  unsigned int v51; // [rsp+88h] [rbp-230h]
  int v52; // [rsp+8Ch] [rbp-22Ch] BYREF
  unsigned int v53; // [rsp+90h] [rbp-228h]
  const void **v54; // [rsp+98h] [rbp-220h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-218h]
  __int64 v56; // [rsp+A8h] [rbp-210h]
  int v57; // [rsp+B0h] [rbp-208h] BYREF
  unsigned int v58; // [rsp+B4h] [rbp-204h]
  __int64 v59; // [rsp+B8h] [rbp-200h]
  unsigned int *v60; // [rsp+C0h] [rbp-1F8h]
  __int64 v61; // [rsp+C8h] [rbp-1F0h]
  LARGE_INTEGER *v62; // [rsp+D0h] [rbp-1E8h]
  __int64 v63; // [rsp+D8h] [rbp-1E0h] BYREF
  __int64 v64; // [rsp+E0h] [rbp-1D8h]
  PRTL_AVL_TABLE Table; // [rsp+E8h] [rbp-1D0h]
  __int64 v66; // [rsp+F0h] [rbp-1C8h] BYREF
  char *v67; // [rsp+F8h] [rbp-1C0h]
  __int64 v68; // [rsp+100h] [rbp-1B8h]
  int v69; // [rsp+108h] [rbp-1B0h]
  unsigned int v70; // [rsp+10Ch] [rbp-1ACh]
  unsigned __int32 v71; // [rsp+110h] [rbp-1A8h] BYREF
  void *v72; // [rsp+118h] [rbp-1A0h]
  __int64 v73; // [rsp+120h] [rbp-198h]
  __int64 v74; // [rsp+128h] [rbp-190h]
  __int64 v75; // [rsp+130h] [rbp-188h]
  _RTL_AVL_TABLE *v76; // [rsp+138h] [rbp-180h]
  void *v77; // [rsp+140h] [rbp-178h]
  __int64 v78; // [rsp+148h] [rbp-170h] BYREF
  __int64 v79; // [rsp+150h] [rbp-168h]
  __int64 v80; // [rsp+158h] [rbp-160h] BYREF
  char v81[8]; // [rsp+160h] [rbp-158h] BYREF
  PVOID P; // [rsp+168h] [rbp-150h]
  __int64 v83; // [rsp+170h] [rbp-148h]
  _QWORD v84[7]; // [rsp+180h] [rbp-138h] BYREF
  char v85[40]; // [rsp+1B8h] [rbp-100h] BYREF
  _QWORD v86[2]; // [rsp+1E0h] [rbp-D8h] BYREF
  __int64 *v87; // [rsp+1F0h] [rbp-C8h]
  char *v88; // [rsp+1F8h] [rbp-C0h]

  v5 = a4;
  v55 = a4;
  v68 = a3;
  v62 = a1;
  v83 = a2;
  v74 = a4;
  v73 = a5;
  v45 = 0;
  v44 = 0;
  v43 = 0;
  v52 = 0;
  v57 = 0;
  v7 = 0;
  v48 = 0;
  v70 = 0;
  v51 = 0;
  v53 = 0;
  v80 = 0LL;
  v60 = 0LL;
  v54 = 0LL;
  v63 = 0LL;
  v79 = 0LL;
  v78 = 0LL;
  v59 = 0LL;
  Table = 0LL;
  v76 = 0LL;
  v61 = 0LL;
  v42 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v56 = v8;
  if ( (a1[1].LowPart & 1) == 0 )
    return NtfsPostRequest(a1, a2, 1, 0);
  v58 = *(_DWORD *)(v8 + 8);
  v10 = *(_BYTE **)(v8 + 16);
  v11 = *(_BYTE *)(v8 + 2) & 1;
  v69 = *(_BYTE *)(v8 + 2) & 2;
  P = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 80LL) & 2) == 0 )
  {
    NtfsAcquireIndexCcb(a4, a5, v85);
    v44 = 1;
  }
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v5 + 168), v5, 0);
  if ( (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2951512LL);
    v46 = -1073741202;
    goto LABEL_120;
  }
  v12 = v56;
  switch ( *(_DWORD *)(v56 + 24) )
  {
    case 0x1D:
      v64 = *(_QWORD *)(v68 + 160);
      v75 = v64;
      IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v68 + 6040));
      v18 = 0LL;
      if ( !IsGenericTableEmptyAvl )
        v18 = (_RTL_AVL_TABLE *)(v68 + 6040);
      Table = v18;
      v76 = v18;
      v49 = 72;
      v50 = 16;
      v72 = NtOfsCollateUlongs;
      v77 = NtOfsCollateUlongs;
      if ( v10 && (*v10 & 3) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_23;
        v16 = 2951550LL;
        goto LABEL_22;
      }
      break;
    case 0x20:
      v64 = *(_QWORD *)(v68 + 136);
      v75 = v64;
      v49 = 56;
      v50 = 4;
      v72 = NtOfsCollateUlong;
      v77 = NtOfsCollateUlong;
      if ( v10 && *(_WORD *)v10 != 4 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_23;
        v16 = 2951574LL;
        goto LABEL_22;
      }
      goto LABEL_35;
    case 0x21:
      v64 = *(_QWORD *)(v68 + 152);
      v75 = v64;
      v14 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v68 + 5936));
      v15 = 0LL;
      if ( !v14 )
        v15 = (_RTL_AVL_TABLE *)(v68 + 5936);
      Table = v15;
      v76 = v15;
      v49 = 16;
      v50 = 12;
      v72 = NtOfsCollateUlongs;
      v77 = NtOfsCollateUlongs;
      if ( v10 && (*v10 & 3) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_23:
          v46 = -1073741811;
          goto LABEL_120;
        }
        v16 = 2951603LL;
LABEL_22:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v16);
        goto LABEL_23;
      }
      break;
    default:
      if ( !NtfsStatusDebugFlags )
      {
LABEL_15:
        v46 = -1073741821;
LABEL_120:
        v39 = (_IRP *)a2;
        goto LABEL_121;
      }
      v13 = 2951611LL;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, v13);
      goto LABEL_15;
  }
  v5 = v55;
  v12 = v56;
LABEL_35:
  if ( v64 != v5 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_15;
    v13 = 2951621LL;
    goto LABEL_14;
  }
  v46 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v12 + 48), 0, 0, v41);
  if ( v46 )
    goto LABEL_120;
  v19 = *(_QWORD *)(a5 + 80);
  if ( !v19 || (*(_DWORD *)(v19 + 4) & 2) == 0 || (v20 = 1, !*(_DWORD *)(v19 + 36)) )
    v20 = 0;
  v43 = v20;
  v46 = NtfsInitializeViewIndexSearchKey(v81, *(unsigned int *)(v56 + 24), v10, v50, v11, a5, &v71);
  if ( v46 )
  {
    v39 = (_IRP *)a2;
    goto LABEL_117;
  }
  v86[0] = v5;
  v86[1] = a5;
  v87 = &v80;
  v88 = v81;
  v45 = 1;
  memset(v84, 0, sizeof(v84));
  v84[0] = v81;
  v21 = a2;
  v67 = (char *)NtfsMapUserBuffer(a2, 16);
  v22 = v54;
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        if ( v42 && !v52 )
        {
          NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v61 + 168));
          v42 = 0;
        }
        v23 = 0;
        if ( !v57 )
          NtfsGetNextViewEntry(a1, &v63, &v78, v86);
        if ( !Table || v52 )
          goto LABEL_55;
        v61 = v64;
        NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v64 + 168), v64, 0);
        v42 = 1;
        NextViewIsoEntry = TxfGetNextViewIsoEntry(Table);
        v25 = NextViewIsoEntry;
        v59 = NextViewIsoEntry;
        if ( NextViewIsoEntry )
        {
          v26 = a1[45];
          if ( *(_QWORD *)(NextViewIsoEntry + 8) != v26.QuadPart )
            TxfReferenceTransactionForIsolation(a1);
LABEL_55:
          v25 = v59;
        }
        if ( !v60 && !v63 )
          goto LABEL_98;
        TxfBiasIndexResults(
          v25,
          a1[45].QuadPart,
          (_DWORD)v72,
          (_DWORD)v60,
          v79,
          (__int64)&v52,
          v63,
          v78,
          (__int64)&v57,
          (__int64)&v54,
          (__int64)&v66);
        v22 = v54;
      }
      while ( !v54 );
      if ( v7 >= v58 )
        goto LABEL_98;
      v27 = v58 - v7;
      if ( v49 > v58 - v7 || v69 && v7 )
        goto LABEL_97;
      if ( *(_DWORD *)(v56 + 24) == 29 )
        break;
      if ( *(_DWORD *)(v56 + 24) == 32 )
      {
        v30 = &v67[v7];
        v31 = *(_QWORD *)(v66 + 8);
        v32 = EvaluateCurrentState((_DWORD **)&g_Feature_1683724603_62539911_FeatureDescriptorDetails);
        v33 = (_DWORD *)v66;
        if ( v32 && *(_DWORD *)v66 < 0x30u || (*(_DWORD *)(v31 + 4) & 4) != 0 )
        {
          v7 = v48;
          v22 = v54;
          goto LABEL_96;
        }
        v34 = *(_DWORD *)v66 - 8;
        v23 = v34;
        if ( v34 < v49 )
          v23 = v49;
        if ( v48 && v23 > v27 )
        {
          v23 = 0;
          v7 = v48;
        }
        else
        {
          if ( *(_DWORD *)v66 > 0x30u )
          {
            if ( v34 > v27 )
              v34 = v27;
            v35 = v34 - 40;
          }
          else
          {
            v35 = 0;
          }
          *(_DWORD *)v30 = 0;
          *((_QWORD *)v30 + 1) = *(_QWORD *)(v31 + 16);
          *((_QWORD *)v30 + 2) = *(_QWORD *)(v31 + 8);
          *((_QWORD *)v30 + 3) = *(_QWORD *)(v31 + 24);
          *((_QWORD *)v30 + 4) = *(_QWORD *)(v31 + 32);
          *((_DWORD *)v30 + 1) = *v33 - 48;
          if ( v35 )
            memmove(v30 + 40, (const void *)(v31 + 48), v35);
          v7 = v48;
          if ( v48 )
            *(_DWORD *)&v67[v51] = v48 - v51;
        }
        v22 = v54;
        goto LABEL_90;
      }
      if ( *(_DWORD *)(v56 + 24) != 33 )
        goto LABEL_90;
      v28 = &v67[v7];
      v29 = (char *)v54[1];
      if ( *(_DWORD *)v54 == 12 )
      {
        *((_DWORD *)v28 + 2) = *(_DWORD *)v29;
        *(_QWORD *)v28 = *(_QWORD *)(v29 + 4);
        v23 = v49;
        goto LABEL_90;
      }
LABEL_96:
      v21 = a2;
    }
    if ( *(_DWORD *)v66 != 56 || *(_DWORD *)v54 != v50 )
    {
      *(_DWORD *)(v68 + 4652) |= 1u;
      goto LABEL_96;
    }
    v36 = &v67[v7];
    v37 = *(_QWORD *)(v66 + 8);
    *(_QWORD *)v36 = *(_QWORD *)v37;
    *(_OWORD *)(v36 + 24) = *(_OWORD *)(v37 + 8);
    *(_OWORD *)(v36 + 40) = *(_OWORD *)(v37 + 24);
    *(_OWORD *)(v36 + 56) = *(_OWORD *)(v37 + 40);
    memmove(v36 + 8, v22[1], *(unsigned int *)v22);
    v23 = v49;
LABEL_90:
    v38 = v23 + v7;
    if ( v23 + v7 > v58 )
      goto LABEL_94;
    if ( !v23 )
      break;
    v51 = v7;
    v53 = v23;
    v7 = (v38 + 7) & 0xFFFFFFF8;
    v48 = v7;
    v70 = v7;
    v21 = a2;
  }
  if ( v38 <= v58 )
    goto LABEL_97;
LABEL_94:
  v51 = 0;
  v53 = v58;
LABEL_97:
  v21 = a2;
LABEL_98:
  if ( v22 && v22 == (const void **)v60 )
    memmove(*(void **)(v80 + 376), v22[1], *(unsigned int *)v22);
  if ( v7 )
  {
    if ( v60 || v63 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
    else
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
    v46 = 0;
  }
  else if ( v23 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 2952190LL);
    v46 = -2147483643;
    _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
  }
  else
  {
    v46 = v71;
    _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
  }
  *(_QWORD *)(v21 + 56) = v53 + v51;
  v5 = v55;
  v39 = (_IRP *)a2;
  if ( v46 != -1073741592 )
  {
LABEL_117:
    if ( (*(_DWORD *)(a5 + 4) & 0x40) == 0 && (dword_1C0078E70 & 0x40) == 0 )
    {
      *(_QWORD *)(*(_QWORD *)(v5 + 168) + 176LL) = MEMORY[0xFFFFF78000000014];
      *(_DWORD *)(*(_QWORD *)(v5 + 168) + 168LL) |= 0x20000000u;
    }
  }
LABEL_121:
  if ( v42 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v61 + 168));
  if ( v43 )
    TxfDereferenceForDefaultReader(a5);
  v40 = v55;
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v55 + 168));
  if ( v44 )
    NtfsReleaseIndexCcb(v40, a5);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v45 && v88 && *v87 )
    NtOfsFreeReadContext((_QWORD *)*v87);
  if ( NtfsStatusDebugFlags )
  {
    if ( v46 )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v46, 2952319LL);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, v39, v46, v39 != 0LL, (v46 & 0x80000000) == 0);
  return v46;
}
