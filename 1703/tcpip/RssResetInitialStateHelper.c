/*
 * XREFs of RssResetInitialStateHelper @ 0x1C022F394
 * Callers:
 *     RssResetInitialStateUnderLock @ 0x1C022FA20 (RssResetInitialStateUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_qqqq @ 0x1C0132BCC (Template_qqqq.c)
 *     RssMaximumInitialProcessors @ 0x1C019D874 (RssMaximumInitialProcessors.c)
 *     RssNotifyPrimaryAdapterChange @ 0x1C019DE84 (RssNotifyPrimaryAdapterChange.c)
 *     RssInitializeIndirectionTable @ 0x1C022D988 (RssInitializeIndirectionTable.c)
 *     RssQueueUpdateAdapterUnderLock @ 0x1C022DA94 (RssQueueUpdateAdapterUnderLock.c)
 */

__int64 __fastcall RssResetInitialStateHelper(int a1, unsigned int a2)
{
  __int64 *v2; // r14
  int v3; // r15d
  unsigned int v4; // r8d
  unsigned int v5; // r10d
  __int64 *v6; // r9
  __int64 v7; // rcx
  int v8; // eax
  int v9; // r10d
  unsigned int v10; // esi
  unsigned __int8 v11; // r12
  __int64 *v12; // r9
  unsigned __int8 v13; // bl
  unsigned __int8 v14; // r11
  __int64 v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // r10d
  unsigned int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  int v22; // r10d
  int v23; // r8d
  unsigned int v24; // r13d
  __int64 v25; // rdi
  _BYTE *v26; // r15
  unsigned __int16 v27; // r13
  char *v28; // rbx
  unsigned __int8 v29; // dl
  __int16 v30; // r8
  __int64 v31; // rax
  unsigned int v32; // eax
  unsigned int v33; // r8d
  unsigned int v34; // r13d
  unsigned __int8 v35; // dl
  char v36; // r8
  BYTE v37; // r11
  unsigned __int64 v38; // r15
  __int64 v39; // r9
  unsigned __int8 v40; // al
  __int64 v41; // rax
  int v42; // r13d
  char ProcessorIndexFromNumber; // al
  char v44; // cl
  __int64 v45; // rax
  int v46; // ebx
  int v47; // r13d
  unsigned int v48; // eax
  __int64 *v49; // r14
  __int64 v50; // rbx
  unsigned int v51; // r15d
  unsigned int v52; // r13d
  char *v53; // rdi
  char v54; // cl
  unsigned int v55; // edx
  __int64 v56; // rax
  __int64 v57; // rax
  unsigned __int64 v58; // r15
  __int64 v59; // rax
  char v60; // al
  char Data1; // r8
  unsigned int v62; // r15d
  __int64 v63; // rax
  bool v64; // zf
  char v66; // [rsp+48h] [rbp-19h]
  unsigned __int8 v67; // [rsp+49h] [rbp-18h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+4Ch] [rbp-15h] BYREF
  unsigned int v69; // [rsp+50h] [rbp-11h]
  unsigned int v70; // [rsp+54h] [rbp-Dh]
  unsigned int v71; // [rsp+58h] [rbp-9h]
  int v72; // [rsp+5Ch] [rbp-5h]
  __int64 v73; // [rsp+60h] [rbp-1h]
  __int64 *v74; // [rsp+68h] [rbp+7h]
  GUID v75; // [rsp+70h] [rbp+Fh] BYREF
  GUID v76; // [rsp+80h] [rbp+1Fh] BYREF

  v2 = (__int64 *)RssAdapterList;
  v72 = a1;
  v3 = a1;
  v4 = 0;
  v5 = 0;
  v6 = (__int64 *)RssAdapterList;
  while ( v6 != &RssAdapterList )
  {
    v7 = (__int64)v6;
    v6 = (__int64 *)*v6;
    if ( *(_DWORD *)(v7 + 132) == v3 && ((*(_DWORD *)(v7 + 152) - 2) & 0xFFFFFFFD) != 0 )
    {
      v8 = RssMaximumInitialProcessors(v7);
      v5 = v8 + v9;
    }
  }
  v10 = a2 < v5 ? a2 : 0;
  v11 = a2 >= v5 ? 0x40 : 0;
  v67 = v11;
  if ( v10 > v4 )
  {
    do
    {
      v12 = v2;
      v13 = v10 / v4;
      v14 = v11 + v13;
      while ( v12 != &RssAdapterList )
      {
        v15 = (__int64)v12;
        v12 = (__int64 *)*v12;
        if ( *(_DWORD *)(v15 + 132) == v3 && ((*(_DWORD *)(v15 + 152) - 2) & 0xFFFFFFFD) != 0 )
        {
          v16 = RssMaximumInitialProcessors(v15);
          if ( v16 > v18 )
          {
            v19 = RssMaximumInitialProcessors(v17);
            if ( v19 <= v14 )
            {
              v21 = RssMaximumInitialProcessors(v20);
              v10 += v22 - v21;
              v4 = v23 - 1;
            }
            else
            {
              v10 -= v13;
            }
          }
        }
      }
      v11 = v14;
    }
    while ( v10 > v4 );
    v67 = v14;
  }
  v71 = 0;
  v24 = 0;
  if ( v2 != &RssAdapterList )
  {
    do
    {
      v25 = (__int64)v2;
      v2 = (__int64 *)*v2;
      v74 = v2;
      if ( *(_DWORD *)(v25 + 132) == v3 && *(_DWORD *)(v25 + 152) == 3 )
      {
        v26 = RssNumaCommit;
        v27 = 0;
        v28 = (char *)RssProcessors
            + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(v25 + 158)];
        memset(RssNumaCommit, 0, (unsigned int)RssNumaNodeCount);
        v29 = 0;
        if ( *(_BYTE *)(v25 + 162) )
        {
          v30 = 1;
          do
          {
            v31 = *(unsigned __int16 *)&v28[64 * (unsigned __int64)*(unsigned __int8 *)(v29 + v25 + 24) + 36];
            if ( v26[v31] != (_BYTE)v30 )
            {
              v26[v31] = v30;
              v27 += v30;
              if ( v27 == (unsigned int)RssMaximumInitialProcessors(v25) )
                break;
            }
            v29 += v30;
          }
          while ( v29 < *(_BYTE *)(v25 + 162) );
        }
        v32 = RssMaximumInitialProcessors(v25);
        if ( v33 > v32 )
          v33 = RssMaximumInitialProcessors(v25);
        v69 = v33 % v27;
        v70 = v33 / v27 + 1;
        v34 = v69;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v25 + 16));
        ProcNumber.Group = *(_WORD *)(v25 + 158);
        v35 = 0;
        v66 = 0;
        if ( *(_BYTE *)(v25 + 162) )
        {
          v36 = RssEpoch;
          while ( 1 )
          {
            v37 = *(_BYTE *)(v35 + v25 + 24);
            v73 = v37;
            v38 = (unsigned __int64)v37 << 6;
            if ( v28[v38 + 39] != v36 )
            {
              v39 = *(unsigned __int16 *)&v28[v38 + 36];
              v40 = *((_BYTE *)RssNumaCommit + v39);
              if ( v40 )
              {
                if ( v40 <= v70 )
                {
                  if ( v40 != v70 )
                    goto LABEL_35;
                  if ( v34 )
                    break;
                }
              }
            }
LABEL_44:
            v66 = ++v35;
            if ( v35 >= *(_BYTE *)(v25 + 162) )
            {
              v2 = v74;
              v11 = v67;
              goto LABEL_46;
            }
          }
          v69 = --v34;
LABEL_35:
          *((_BYTE *)RssNumaCommit + v39) = v40 + 1;
          v41 = *(_QWORD *)&v28[v38 + 24];
          if ( v41 != v25 )
          {
            if ( v41 )
              v42 = *(_DWORD *)(v41 + 124);
            else
              LOBYTE(v42) = 0;
            ProcNumber.Number = v37;
            if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x200000) != 0 )
            {
              *(_QWORD *)&v75.Data1 = &unk_1C01E0664;
              *(_QWORD *)v75.Data4 = 0LL;
              *(_DWORD *)v75.Data4 = *(_DWORD *)(v25 + 124);
              ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
              Template_qqqq(
                0LL,
                &RSS_PROCESSOR_ASSIGNMENT,
                &v75,
                *(_DWORD *)(v25 + 124),
                ProcessorIndexFromNumber,
                v42,
                0);
            }
            RssNotifyPrimaryAdapterChange((__int64)&ProcNumber, *(_DWORD *)(v25 + 124));
            v36 = RssEpoch;
            v35 = v66;
            v34 = v69;
            *(_QWORD *)&v28[v38] = 0LL;
            *(_QWORD *)&v28[v38 + 8] = 0LL;
            v28[v38 + 38] = 0;
            v28[v38 + 40] = 0;
            *(_QWORD *)&v28[v38 + 24] = v25;
          }
          v44 = v73;
          v28[v38 + 39] = v36;
          v45 = *(_QWORD *)(v25 + 104) | (1LL << v44);
          ++*(_BYTE *)(v25 + 160);
          *(_QWORD *)(v25 + 104) = v45;
          goto LABEL_44;
        }
LABEL_46:
        v46 = *(unsigned __int8 *)(v25 + 160);
        v47 = v46 + v71;
        RssInitializeIndirectionTable(v25);
        *(_DWORD *)(v25 + 144) |= 4u;
        RssQueueUpdateAdapterUnderLock(v25);
        v24 = *(unsigned __int8 *)(v25 + 160) + v47;
        v71 = v24;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v25 + 16));
        v3 = v72;
        v48 = v10 - 1;
        if ( (unsigned __int8)v46 <= v11 )
          v48 = v10;
        v10 = v48;
      }
    }
    while ( v2 != &RssAdapterList );
    v49 = (__int64 *)RssAdapterList;
    while ( v49 != &RssAdapterList )
    {
      v50 = (__int64)v49;
      v49 = (__int64 *)*v49;
      v74 = v49;
      if ( *(_DWORD *)(v50 + 132) == v3 && (unsigned int)(*(_DWORD *)(v50 + 152) - 2) > 2 )
      {
        v70 = 0;
        v51 = 0;
        v52 = v11 + 1;
        if ( !v10 )
          v52 = v11;
        if ( v52 > (unsigned int)RssMaximumInitialProcessors(v50) )
          v52 = RssMaximumInitialProcessors(v50);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v50 + 16));
        ProcNumber.Reserved = 0;
        ProcNumber.Group = *(_WORD *)(v50 + 158);
        v53 = (char *)RssProcessors
            + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(v50 + 158)];
        if ( *(_BYTE *)(v50 + 162) )
        {
          v54 = RssEpoch;
          v55 = 0;
          do
          {
            if ( v51 >= v52 )
              break;
            v56 = v55++;
            v69 = v55;
            v57 = *(unsigned __int8 *)(v56 + v50 + 24);
            ProcNumber.Number = v57;
            v58 = (unsigned __int64)(unsigned int)v57 << 6;
            *(_QWORD *)&v75.Data1 = v57;
            if ( v53[v58 + 39] == v54 )
            {
              v51 = v70;
            }
            else
            {
              v59 = *(_QWORD *)&v53[v58 + 24];
              if ( v59 != v50 )
              {
                if ( v59 )
                  LODWORD(v73) = *(_DWORD *)(v59 + 124);
                else
                  LODWORD(v73) = 0;
                if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x200000) != 0 )
                {
                  *(_QWORD *)&v76.Data1 = &unk_1C01E0664;
                  *(_QWORD *)v76.Data4 = 0LL;
                  *(_DWORD *)v76.Data4 = *(_DWORD *)(v50 + 124);
                  v60 = KeGetProcessorIndexFromNumber(&ProcNumber);
                  Template_qqqq((unsigned int)v73, &RSS_PROCESSOR_ASSIGNMENT, &v76, *(_DWORD *)(v50 + 124), v60, v73, 0);
                }
                RssNotifyPrimaryAdapterChange((__int64)&ProcNumber, *(_DWORD *)(v50 + 124));
                v54 = RssEpoch;
                v55 = v69;
                *(_QWORD *)&v53[v58] = 0LL;
                *(_QWORD *)&v53[v58 + 8] = 0LL;
                v53[v58 + 38] = 0;
                v53[v58 + 40] = 0;
                *(_QWORD *)&v53[v58 + 24] = v50;
              }
              Data1 = v75.Data1;
              v53[v58 + 39] = v54;
              v62 = v70;
              v63 = *(_QWORD *)(v50 + 104) | (1LL << Data1);
              ++*(_BYTE *)(v50 + 160);
              v51 = v62 + 1;
              *(_QWORD *)(v50 + 104) = v63;
              v70 = v51;
              *(_BYTE *)(v50 + 163) = Data1;
            }
          }
          while ( v55 < *(unsigned __int8 *)(v50 + 162) );
          v49 = v74;
          v11 = v67;
        }
        RssInitializeIndirectionTable(v50);
        *(_DWORD *)(v50 + 144) |= 4u;
        RssQueueUpdateAdapterUnderLock(v50);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v50 + 16));
        v24 = v51 + v71;
        v71 += v51;
        v64 = v51 == (unsigned __int8)(v11 + 1);
        v3 = v72;
        if ( v64 )
          --v10;
      }
    }
  }
  return v24;
}
