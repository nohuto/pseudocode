/*
 * XREFs of NtfsQueryViewIndex @ 0x1C01160A0
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00CD6C0 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsPostRequest @ 0x1C001CB28 (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C003B968 (TxfDereferenceForDefaultReader.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003F3E0 (NtfsUserDataAccessExceptionFilter.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     NtOfsFreeReadContext @ 0x1C00ED710 (NtOfsFreeReadContext.c)
 *     NtfsGetNextViewEntry @ 0x1C0116C2C (NtfsGetNextViewEntry.c)
 *     TxfBiasIndexResults @ 0x1C0116D30 (TxfBiasIndexResults.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C0116DBC (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsReleaseIndexCcb @ 0x1C013BF88 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C013BFE4 (NtfsAcquireIndexCcb.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C013D384 (TxfReferenceTransactionForIsolation.c)
 *     TxfGetNextViewIsoEntry @ 0x1C01D0ABC (TxfGetNextViewIsoEntry.c)
 */

__int64 __fastcall NtfsQueryViewIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned int v7; // r12d
  __int64 v8; // rcx
  _BYTE *v9; // r15
  int v10; // r13d
  __int64 v11; // rdx
  BOOLEAN v12; // al
  _RTL_AVL_TABLE *v13; // rcx
  __int64 v14; // rcx
  char v15; // al
  const void **v16; // r15
  unsigned int v17; // r13d
  unsigned int v18; // ebx
  int v19; // ecx
  unsigned int v20; // r13d
  unsigned int v21; // eax
  unsigned int v22; // edx
  char *v23; // rcx
  char *v24; // rdx
  unsigned int v25; // eax
  __int64 NextViewIsoEntry; // rax
  __int64 v27; // rcx
  char *v28; // r11
  char *v29; // r9
  _DWORD *v30; // r8
  __int64 v31; // r10
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  char *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r15
  int v37; // r8d
  int v38; // r8d
  BOOLEAN IsGenericTableEmptyAvl; // al
  _RTL_AVL_TABLE *v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // r9
  __int64 v44; // [rsp+20h] [rbp-2A8h]
  char v45; // [rsp+61h] [rbp-267h]
  char v46; // [rsp+63h] [rbp-265h]
  char v47; // [rsp+64h] [rbp-264h]
  NTSTATUS v48; // [rsp+68h] [rbp-260h]
  char v49; // [rsp+6Ch] [rbp-25Ch]
  unsigned int v50; // [rsp+70h] [rbp-258h]
  unsigned int v51; // [rsp+74h] [rbp-254h]
  unsigned int v53; // [rsp+88h] [rbp-240h]
  unsigned int v54; // [rsp+8Ch] [rbp-23Ch]
  unsigned int v55; // [rsp+90h] [rbp-238h]
  int v56; // [rsp+94h] [rbp-234h] BYREF
  __int64 v57; // [rsp+98h] [rbp-230h]
  unsigned int v58; // [rsp+A0h] [rbp-228h]
  __int64 v59; // [rsp+A8h] [rbp-220h]
  unsigned int *v60; // [rsp+B0h] [rbp-218h]
  int v61; // [rsp+B8h] [rbp-210h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-208h]
  unsigned int v63; // [rsp+C8h] [rbp-200h]
  __int64 v64; // [rsp+D0h] [rbp-1F8h]
  char *v65; // [rsp+D8h] [rbp-1F0h]
  __int64 v66; // [rsp+E0h] [rbp-1E8h]
  PRTL_AVL_TABLE Table; // [rsp+E8h] [rbp-1E0h]
  __int64 v68[2]; // [rsp+F0h] [rbp-1D8h] BYREF
  __int64 v69; // [rsp+100h] [rbp-1C8h]
  const void **v70; // [rsp+108h] [rbp-1C0h] BYREF
  void *v71; // [rsp+110h] [rbp-1B8h]
  NTSTATUS v72; // [rsp+118h] [rbp-1B0h] BYREF
  int v73; // [rsp+11Ch] [rbp-1ACh]
  __int64 v74; // [rsp+120h] [rbp-1A8h]
  unsigned int v75; // [rsp+128h] [rbp-1A0h]
  __int64 v76; // [rsp+130h] [rbp-198h]
  __int64 v77; // [rsp+138h] [rbp-190h] BYREF
  __int64 v78; // [rsp+140h] [rbp-188h] BYREF
  __int64 v79; // [rsp+148h] [rbp-180h]
  __int64 v80; // [rsp+150h] [rbp-178h] BYREF
  __int64 v81; // [rsp+158h] [rbp-170h]
  _RTL_AVL_TABLE *v82; // [rsp+160h] [rbp-168h]
  char v83[8]; // [rsp+168h] [rbp-160h] BYREF
  PVOID P; // [rsp+170h] [rbp-158h]
  void *v85; // [rsp+178h] [rbp-150h]
  __int64 v86; // [rsp+180h] [rbp-148h]
  _QWORD v87[7]; // [rsp+190h] [rbp-138h] BYREF
  char v88[40]; // [rsp+1C8h] [rbp-100h] BYREF
  _QWORD v89[2]; // [rsp+1F0h] [rbp-D8h] BYREF
  __int64 *v90; // [rsp+200h] [rbp-C8h]
  char *v91; // [rsp+208h] [rbp-C0h]

  v5 = a4;
  v57 = a4;
  v66 = a3;
  v68[1] = a1;
  v86 = a2;
  v76 = a4;
  v74 = a5;
  v46 = 0;
  v49 = 0;
  v47 = 0;
  v56 = 0;
  v61 = 0;
  v7 = 0;
  v75 = 0;
  v50 = 0;
  v55 = 0;
  v54 = 0;
  v58 = 0;
  v78 = 0LL;
  v60 = 0LL;
  v70 = 0LL;
  v68[0] = 0LL;
  v79 = 0LL;
  v77 = 0LL;
  v62 = 0LL;
  Table = 0LL;
  v82 = 0LL;
  v69 = 0LL;
  v45 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v59 = v8;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    return NtfsPostRequest((_DWORD *)a1, a2, 1, 0);
  v63 = *(_DWORD *)(v8 + 8);
  v9 = *(_BYTE **)(v8 + 16);
  v10 = *(_BYTE *)(v8 + 2) & 1;
  v73 = *(_BYTE *)(v8 + 2) & 2;
  P = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 80LL) & 2) == 0 )
  {
    NtfsAcquireIndexCcb(a4, a5, v88);
    v49 = 1;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v5 + 168), v5, 0);
  if ( (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2951465);
    v48 = -1073741202;
    goto LABEL_117;
  }
  v11 = v59;
  if ( *(_DWORD *)(v59 + 24) == 29 )
  {
    v64 = *(_QWORD *)(v66 + 160);
    v81 = v64;
    IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v66 + 6032));
    v40 = 0LL;
    if ( !IsGenericTableEmptyAvl )
      v40 = (_RTL_AVL_TABLE *)(v66 + 6032);
    Table = v40;
    v82 = v40;
    v51 = 72;
    v53 = 16;
    v71 = NtOfsCollateUlongs;
    v85 = NtOfsCollateUlongs;
    if ( v9 && (*v9 & 3) != 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_99;
      v38 = 2951503;
      goto LABEL_98;
    }
LABEL_11:
    v5 = v57;
    v11 = v59;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(v59 + 24) != 32 )
  {
    if ( *(_DWORD *)(v59 + 24) != 33 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_95:
        v48 = -1073741821;
        goto LABEL_117;
      }
      v37 = 2951564;
LABEL_94:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741821, v37);
      goto LABEL_95;
    }
    v64 = *(_QWORD *)(v66 + 152);
    v81 = v64;
    v12 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v66 + 5928));
    v13 = 0LL;
    if ( !v12 )
      v13 = (_RTL_AVL_TABLE *)(v66 + 5928);
    Table = v13;
    v82 = v13;
    v51 = 16;
    v53 = 12;
    v71 = NtOfsCollateUlongs;
    v85 = NtOfsCollateUlongs;
    if ( v9 && (*v9 & 3) != 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_99:
        v48 = -1073741811;
        goto LABEL_117;
      }
      v38 = 2951556;
LABEL_98:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v38);
      goto LABEL_99;
    }
    goto LABEL_11;
  }
  v64 = *(_QWORD *)(v66 + 136);
  v81 = v64;
  v51 = 56;
  v53 = 4;
  v71 = NtOfsCollateUlong;
  v85 = NtOfsCollateUlong;
  if ( v9 && *(_WORD *)v9 != 4 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_99;
    v38 = 2951527;
    goto LABEL_98;
  }
LABEL_12:
  if ( v64 != v5 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_95;
    v37 = 2951574;
    goto LABEL_94;
  }
  v48 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v11 + 48), 0, 0, v44);
  if ( v48 )
  {
LABEL_117:
    v36 = a2;
    goto LABEL_118;
  }
  v14 = *(_QWORD *)(a5 + 80);
  if ( !v14 || (*(_DWORD *)(v14 + 4) & 2) == 0 || (v15 = 1, !*(_DWORD *)(v14 + 36)) )
    v15 = 0;
  v47 = v15;
  v48 = NtfsInitializeViewIndexSearchKey(v83, *(unsigned int *)(v59 + 24), v9, v53, v10, a5, &v72);
  if ( v48 )
  {
    v36 = a2;
    goto LABEL_84;
  }
  v89[0] = v5;
  v89[1] = a5;
  v90 = &v78;
  v91 = v83;
  v46 = 1;
  memset(v87, 0, sizeof(v87));
  v87[0] = v83;
  v65 = (char *)NtfsMapUserBuffer(a2, 16);
  v16 = v70;
  v17 = 0;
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
            if ( v45 && !v56 )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(v69 + 168));
              v45 = 0;
            }
            v18 = 0;
            if ( !v61 )
              NtfsGetNextViewEntry(a1, v68, &v77, v89);
            if ( Table && !v56 )
            {
              v69 = v64;
              NtfsAcquireSharedFcb(a1, *(_QWORD *)(v64 + 168), v64, 0);
              v45 = 1;
              NextViewIsoEntry = TxfGetNextViewIsoEntry(Table);
              v19 = NextViewIsoEntry;
              v62 = NextViewIsoEntry;
              if ( !NextViewIsoEntry )
                goto LABEL_23;
              v27 = *(_QWORD *)(a1 + 360);
              if ( *(_QWORD *)(NextViewIsoEntry + 8) != v27 )
                TxfReferenceTransactionForIsolation(a1);
            }
            v19 = v62;
LABEL_23:
            if ( !v60 && !v68[0] )
              goto LABEL_27;
            TxfBiasIndexResults(
              v19,
              *(_QWORD *)(a1 + 360),
              (_DWORD)v71,
              (_DWORD)v60,
              v79,
              (__int64)&v56,
              v68[0],
              v77,
              (__int64)&v61,
              (__int64)&v70,
              (__int64)&v80);
            v16 = v70;
          }
          while ( !v70 );
          if ( v7 >= v63 )
            goto LABEL_27;
          v22 = v63 - v7;
          if ( v51 > v63 - v7 || v73 && v7 )
            goto LABEL_27;
          if ( *(_DWORD *)(v59 + 24) != 29 )
            break;
          if ( *(_DWORD *)v80 == 56 && *(_DWORD *)v70 == v53 )
          {
            v34 = &v65[v7];
            v35 = *(_QWORD *)(v80 + 8);
            *(_QWORD *)v34 = *(_QWORD *)v35;
            *(_OWORD *)(v34 + 24) = *(_OWORD *)(v35 + 8);
            *(_OWORD *)(v34 + 40) = *(_OWORD *)(v35 + 24);
            *(_OWORD *)(v34 + 56) = *(_OWORD *)(v35 + 40);
            memmove(v34 + 8, v16[1], *(unsigned int *)v16);
            v18 = v51;
            goto LABEL_44;
          }
          *(_DWORD *)(v66 + 4644) |= 1u;
        }
        if ( *(_DWORD *)(v59 + 24) == 32 )
          break;
        if ( *(_DWORD *)(v59 + 24) != 33 )
          goto LABEL_44;
        v23 = &v65[v7];
        v24 = (char *)v70[1];
        if ( *(_DWORD *)v70 == 12 )
        {
          *((_DWORD *)v23 + 2) = *(_DWORD *)v24;
          *(_QWORD *)v23 = *(_QWORD *)(v24 + 4);
          v18 = v51;
          goto LABEL_44;
        }
      }
      v28 = v65;
      v29 = &v65[v7];
      v30 = (_DWORD *)v80;
      v31 = *(_QWORD *)(v80 + 8);
    }
    while ( (*(_DWORD *)(v31 + 4) & 4) != 0 );
    v32 = *(_DWORD *)v80 - 8;
    v18 = v32;
    if ( v32 < v51 )
      v18 = v51;
    if ( v7 && v18 > v22 )
    {
      v18 = 0;
    }
    else
    {
      if ( *(_DWORD *)v80 > 0x30u )
      {
        if ( v32 > v22 )
          v32 = v63 - v7;
        v33 = v32 - 40;
      }
      else
      {
        v33 = 0;
      }
      *(_DWORD *)v29 = 0;
      *((_QWORD *)v29 + 1) = *(_QWORD *)(v31 + 16);
      *((_QWORD *)v29 + 2) = *(_QWORD *)(v31 + 8);
      *((_QWORD *)v29 + 3) = *(_QWORD *)(v31 + 24);
      *((_QWORD *)v29 + 4) = *(_QWORD *)(v31 + 32);
      *((_DWORD *)v29 + 1) = *v30 - 48;
      if ( v33 )
      {
        memmove(v29 + 40, (const void *)(v31 + 48), v33);
        v28 = v65;
      }
      if ( v7 )
        *(_DWORD *)&v28[v17] = v7 - v17;
    }
LABEL_44:
    v25 = v18 + v7;
    if ( v18 + v7 > v63 )
      goto LABEL_78;
    if ( !v18 )
      break;
    v17 = v7;
    v50 = v7;
    v55 = v7;
    v54 = v18;
    v58 = v18;
    v7 = (v25 + 7) & 0xFFFFFFF8;
    v75 = v7;
  }
  if ( v25 <= v63 )
  {
LABEL_27:
    v20 = v50;
    goto LABEL_28;
  }
LABEL_78:
  v20 = 0;
  v55 = 0;
  v54 = v63;
  v58 = v63;
LABEL_28:
  if ( v16 && v16 == (const void **)v60 )
    memmove(*(void **)(v78 + 376), v16[1], *(unsigned int *)v16);
  if ( v7 )
  {
    if ( v68[0] || v60 )
      *(_DWORD *)(a5 + 4) &= ~0x100u;
    else
      *(_DWORD *)(a5 + 4) |= 0x100u;
    v48 = 0;
LABEL_35:
    v21 = v54;
  }
  else
  {
    if ( !v18 )
    {
      v48 = v72;
      *(_DWORD *)(a5 + 4) |= 0x100u;
      goto LABEL_35;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 2952130);
    v48 = -2147483643;
    *(_DWORD *)(a5 + 4) &= ~0x100u;
    v20 = v55;
    v21 = v58;
  }
  *(_QWORD *)(a2 + 56) = v21 + v20;
  v5 = v57;
  v36 = a2;
  if ( v48 != -1073741592 )
  {
LABEL_84:
    if ( (*(_DWORD *)(a5 + 4) & 0x40) == 0 && (dword_1C0073F50 & 0x40) == 0 )
    {
      *(_QWORD *)(*(_QWORD *)(v5 + 168) + 176LL) = MEMORY[0xFFFFF78000000014];
      *(_DWORD *)(*(_QWORD *)(v5 + 168) + 168LL) |= 0x20000000u;
    }
  }
LABEL_118:
  if ( v45 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v69 + 168));
  if ( v47 )
    TxfDereferenceForDefaultReader(a5);
  v41 = v57;
  NtfsReleaseFcb(a1, *(_QWORD *)(v57 + 168));
  if ( v49 )
    NtfsReleaseIndexCcb(v41, a5);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v91 && v46 && *v90 )
    NtOfsFreeReadContext((_QWORD *)*v90);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v48 )
      NtfsStatusTraceAndDebugInternal(a1, v48, 2952259);
  }
  LOBYTE(v42) = v36 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v36, v48, v42, v48 >= 0);
  return (unsigned int)v48;
}
