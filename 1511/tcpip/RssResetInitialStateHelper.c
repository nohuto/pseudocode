/*
 * XREFs of RssResetInitialStateHelper @ 0x1C02091B8
 * Callers:
 *     RssResetInitialStateUnderLock @ 0x1C0209808 (RssResetInitialStateUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_qqqq @ 0x1C0127550 (Template_qqqq.c)
 *     RssMaximumInitialProcessors @ 0x1C01853A8 (RssMaximumInitialProcessors.c)
 *     RssNotifyPrimaryAdapterChange @ 0x1C01858E0 (RssNotifyPrimaryAdapterChange.c)
 *     RssQueueUpdateAdapterUnderLock @ 0x1C02077E4 (RssQueueUpdateAdapterUnderLock.c)
 *     RssInitializeIndirectionTable @ 0x1C0207B20 (RssInitializeIndirectionTable.c)
 */

__int64 __fastcall RssResetInitialStateHelper(int a1, unsigned int a2)
{
  __int64 *v2; // rsi
  unsigned int v3; // r13d
  unsigned int v4; // edi
  int v5; // r10d
  unsigned int v6; // r8d
  unsigned int v7; // r9d
  __int64 *v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // r9d
  unsigned __int8 v12; // r15
  __int64 *v13; // r9
  unsigned __int8 v14; // bl
  unsigned __int8 v15; // r11
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // r10d
  unsigned int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  int v23; // r10d
  int v24; // r8d
  unsigned int v25; // r14d
  __int64 v26; // rbx
  _BYTE *v27; // r14
  unsigned __int16 v28; // r12
  char *v29; // r15
  unsigned __int8 v30; // dl
  __int16 i; // r9
  __int64 v32; // rax
  unsigned int v33; // eax
  unsigned int v34; // r8d
  unsigned int v35; // r12d
  char v36; // r8
  unsigned int v37; // esi
  BYTE v38; // r10
  unsigned __int64 v39; // r14
  __int64 v40; // rdx
  unsigned __int8 v41; // al
  __int64 v42; // rax
  int v43; // r12d
  char ProcessorIndexFromNumber; // al
  __int64 v45; // rcx
  char v46; // cl
  __int64 v47; // rax
  int v48; // eax
  int v49; // r14d
  __int64 *v50; // rsi
  __int64 v51; // rbx
  unsigned int v52; // r12d
  char *v53; // r14
  char v54; // cl
  unsigned int v55; // esi
  __int64 v56; // rax
  __int64 v57; // rax
  unsigned __int64 v58; // r15
  __int64 v59; // rax
  char v60; // al
  char v61; // dl
  __int64 v62; // rax
  unsigned __int8 v64; // [rsp+48h] [rbp-19h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+4Ch] [rbp-15h] BYREF
  int v66; // [rsp+54h] [rbp-Dh]
  int v67; // [rsp+58h] [rbp-9h]
  unsigned int v68; // [rsp+5Ch] [rbp-5h]
  unsigned int v69; // [rsp+60h] [rbp-1h]
  __int64 v70; // [rsp+68h] [rbp+7h]
  __int64 *v71; // [rsp+70h] [rbp+Fh]
  GUID v72; // [rsp+78h] [rbp+17h] BYREF

  v2 = (__int64 *)RssAdapterList;
  v3 = 0;
  v66 = a2;
  v67 = a1;
  v4 = a2;
  v5 = a1;
  v6 = 0;
  v7 = 0;
  v8 = (__int64 *)RssAdapterList;
  if ( (__int64 *)RssAdapterList == &RssAdapterList )
    goto LABEL_20;
  do
  {
    v9 = (__int64)v8;
    v8 = (__int64 *)*v8;
    if ( *(_DWORD *)(v9 + 132) == v5 && ((*(_DWORD *)(v9 + 152) - 2) & 0xFFFFFFFD) != 0 )
    {
      v10 = RssMaximumInitialProcessors(v9);
      v7 = v10 + v11;
    }
  }
  while ( v8 != &RssAdapterList );
  if ( v7 <= v4 )
  {
LABEL_20:
    v4 = 0;
    v66 = 0;
    v12 = 64;
  }
  else
  {
    v64 = 0;
    v12 = 0;
    if ( v4 <= v6 )
      goto LABEL_22;
    do
    {
      v13 = v2;
      v14 = v4 / v6;
      v15 = v12 + v14;
      if ( v2 != &RssAdapterList )
      {
        do
        {
          v16 = (__int64)v13;
          v13 = (__int64 *)*v13;
          if ( *(_DWORD *)(v16 + 132) == v5 && ((*(_DWORD *)(v16 + 152) - 2) & 0xFFFFFFFD) != 0 )
          {
            v17 = RssMaximumInitialProcessors(v16);
            if ( v17 > v19 )
            {
              v20 = RssMaximumInitialProcessors(v18);
              if ( v20 <= v15 )
              {
                v22 = RssMaximumInitialProcessors(v21);
                v4 += v23 - v22;
                v6 = v24 - 1;
              }
              else
              {
                v4 -= v14;
              }
            }
            v5 = v67;
          }
        }
        while ( v13 != &RssAdapterList );
        v66 = v4;
      }
      v12 = v15;
    }
    while ( v4 > v6 );
  }
  v64 = v12;
LABEL_22:
  v69 = 0;
  v25 = 0;
  if ( v2 != &RssAdapterList )
  {
    do
    {
      v26 = (__int64)v2;
      v2 = (__int64 *)*v2;
      v71 = v2;
      if ( *(_DWORD *)(v26 + 132) == v5 && *(_DWORD *)(v26 + 152) == 3 )
      {
        v27 = RssNumaCommit;
        v28 = 0;
        v29 = (char *)RssProcessors
            + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(v26 + 158)];
        memset(RssNumaCommit, 0, (unsigned int)RssNumaNodeCount);
        v30 = 0;
        for ( i = 1; v30 < *(_BYTE *)(v26 + 162); v30 += i )
        {
          v32 = *(unsigned __int16 *)&v29[64 * (unsigned __int64)*(unsigned __int8 *)(v30 + v26 + 24) + 36];
          if ( v27[v32] != (_BYTE)i )
          {
            v27[v32] = i;
            v28 += i;
            if ( v28 == (unsigned int)RssMaximumInitialProcessors(v26) )
              break;
          }
        }
        v33 = RssMaximumInitialProcessors(v26);
        if ( v34 > v33 )
          v34 = RssMaximumInitialProcessors(v26);
        v68 = v34 % v28;
        LODWORD(v70) = v34 / v28 + 1;
        v35 = v68;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v26 + 16));
        ProcNumber.Group = *(_WORD *)(v26 + 158);
        if ( *(_BYTE *)(v26 + 162) )
        {
          v36 = RssEpoch;
          v37 = v70;
          while ( 1 )
          {
            v38 = *(_BYTE *)((unsigned __int8)v3 + v26 + 24);
            v70 = v38;
            v39 = (unsigned __int64)v38 << 6;
            if ( v29[v39 + 39] != v36 )
            {
              v40 = *(unsigned __int16 *)&v29[v39 + 36];
              v41 = *((_BYTE *)RssNumaCommit + v40);
              if ( v41 )
              {
                if ( v41 <= v37 )
                {
                  if ( v41 != v37 )
                    goto LABEL_39;
                  if ( v35 )
                    break;
                }
              }
            }
LABEL_48:
            LOBYTE(v3) = v3 + 1;
            if ( (unsigned __int8)v3 >= *(_BYTE *)(v26 + 162) )
            {
              v4 = v66;
              v2 = v71;
              goto LABEL_50;
            }
          }
          v68 = --v35;
LABEL_39:
          *((_BYTE *)RssNumaCommit + v40) = v41 + 1;
          v42 = *(_QWORD *)&v29[v39 + 24];
          if ( v42 != v26 )
          {
            if ( v42 )
              v43 = *(_DWORD *)(v42 + 124);
            else
              LOBYTE(v43) = 0;
            ProcNumber.Number = v38;
            if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x200000) != 0 )
            {
              *(_QWORD *)v72.Data4 = 0LL;
              *(_QWORD *)&v72.Data1 = &unk_1C01BA364;
              *(_DWORD *)v72.Data4 = *(_DWORD *)(v26 + 124);
              ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
              Template_qqqq(
                v45,
                &RSS_PROCESSOR_ASSIGNMENT,
                &v72,
                *(_DWORD *)(v26 + 124),
                ProcessorIndexFromNumber,
                v43,
                0);
            }
            RssNotifyPrimaryAdapterChange((__int64)&ProcNumber, *(_DWORD *)(v26 + 124));
            v36 = RssEpoch;
            v35 = v68;
            *(_QWORD *)&v29[v39] = 0LL;
            *(_QWORD *)&v29[v39 + 8] = 0LL;
            v29[v39 + 38] = 0;
            v29[v39 + 40] = 0;
            *(_QWORD *)&v29[v39 + 24] = v26;
          }
          v46 = v70;
          v29[v39 + 39] = v36;
          v47 = *(_QWORD *)(v26 + 104) | (1LL << v46);
          ++*(_BYTE *)(v26 + 160);
          *(_QWORD *)(v26 + 104) = v47;
          goto LABEL_48;
        }
LABEL_50:
        v48 = *(unsigned __int8 *)(v26 + 160);
        v12 = v64;
        v49 = v48 + v69;
        if ( (unsigned __int8)v48 > v64 )
          v66 = --v4;
        RssInitializeIndirectionTable(v26);
        *(_DWORD *)(v26 + 144) |= 4u;
        RssQueueUpdateAdapterUnderLock(v26);
        v25 = *(unsigned __int8 *)(v26 + 160) + v49;
        v69 = v25;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v26 + 16));
        v5 = v67;
        v3 = 0;
      }
    }
    while ( v2 != &RssAdapterList );
    v50 = (__int64 *)RssAdapterList;
    while ( v50 != &RssAdapterList )
    {
      v51 = (__int64)v50;
      v50 = (__int64 *)*v50;
      v71 = v50;
      if ( *(_DWORD *)(v51 + 132) == v5 && (unsigned int)(*(_DWORD *)(v51 + 152) - 2) > 2 )
      {
        LODWORD(v70) = 0;
        v52 = v12;
        if ( v4 )
          v52 = v12 + 1;
        if ( v52 > (unsigned int)RssMaximumInitialProcessors(v51) )
          v52 = RssMaximumInitialProcessors(v51);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v51 + 16));
        ProcNumber.Reserved = 0;
        ProcNumber.Group = *(_WORD *)(v51 + 158);
        v53 = (char *)RssProcessors
            + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(v51 + 158)];
        if ( *(_BYTE *)(v51 + 162) )
        {
          v54 = RssEpoch;
          v55 = v70;
          do
          {
            if ( v3 >= v52 )
              break;
            v56 = v55++;
            v57 = *(unsigned __int8 *)(v56 + v51 + 24);
            ProcNumber.Number = v57;
            v58 = (unsigned __int64)(unsigned int)v57 << 6;
            v70 = v57;
            if ( v53[v58 + 39] != v54 )
            {
              v59 = *(_QWORD *)&v53[v58 + 24];
              if ( v59 != v51 )
              {
                if ( v59 )
                  v68 = *(_DWORD *)(v59 + 124);
                else
                  v68 = 0;
                if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x200000) != 0 )
                {
                  *(_QWORD *)v72.Data4 = 0LL;
                  *(_QWORD *)&v72.Data1 = &unk_1C01BA364;
                  *(_DWORD *)v72.Data4 = *(_DWORD *)(v51 + 124);
                  v60 = KeGetProcessorIndexFromNumber(&ProcNumber);
                  Template_qqqq(v68, &RSS_PROCESSOR_ASSIGNMENT, &v72, *(_DWORD *)(v51 + 124), v60, v68, 0);
                }
                RssNotifyPrimaryAdapterChange((__int64)&ProcNumber, *(_DWORD *)(v51 + 124));
                v54 = RssEpoch;
                *(_QWORD *)&v53[v58] = 0LL;
                *(_QWORD *)&v53[v58 + 8] = 0LL;
                v53[v58 + 38] = 0;
                v53[v58 + 40] = 0;
                *(_QWORD *)&v53[v58 + 24] = v51;
              }
              v61 = v70;
              v53[v58 + 39] = v54;
              v62 = *(_QWORD *)(v51 + 104);
              ++*(_BYTE *)(v51 + 160);
              *(_QWORD *)(v51 + 104) = v62 | (1LL << v61);
              ++v3;
              *(_BYTE *)(v51 + 163) = v61;
            }
          }
          while ( v55 < *(unsigned __int8 *)(v51 + 162) );
          v4 = v66;
          v50 = v71;
          v12 = v64;
        }
        RssInitializeIndirectionTable(v51);
        *(_DWORD *)(v51 + 144) |= 4u;
        RssQueueUpdateAdapterUnderLock(v51);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v51 + 16));
        v5 = v67;
        v25 = v3 + v69;
        v69 += v3;
        if ( v3 == (unsigned __int8)(v12 + 1) )
          v66 = --v4;
      }
      v3 = 0;
    }
  }
  return v25;
}
