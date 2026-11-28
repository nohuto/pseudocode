/*
 * XREFs of NtfsReadUsnJournal @ 0x1C00B8600
 * Callers:
 *     NtOfsPostNewLength @ 0x1C00B65F4 (NtOfsPostNewLength.c)
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsPerformPrefetch @ 0x1C00098BC (NtfsPerformPrefetch.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C0017F38 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtOfsWaitForNewLength @ 0x1C0053528 (NtOfsWaitForNewLength.c)
 *     NtfsHoldIrpForNewLength @ 0x1C00B67FC (NtfsHoldIrpForNewLength.c)
 *     NtfsValidateUsnPage @ 0x1C00B6960 (NtfsValidateUsnPage.c)
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // r9
  char *v13; // r12
  int v14; // edx
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int16 v20; // cx
  unsigned __int16 v21; // dx
  unsigned int v22; // eax
  unsigned int v23; // r15d
  _WORD *v24; // r13
  unsigned int v25; // r12d
  __int64 v26; // rcx
  __int64 v27; // rdx
  bool v28; // sf
  __int64 v29; // r12
  __int64 v30; // r12
  unsigned __int64 v31; // rcx
  unsigned __int16 v32; // r10
  unsigned int *v33; // rcx
  __int64 v34; // r8
  size_t v35; // rax
  int v36; // r8d
  char v37; // r11
  size_t v38; // r8
  int v39; // eax
  void *v40; // rcx
  int v41; // r8d
  __int64 v42; // rax
  unsigned int v43; // r8d
  int v44; // esi
  volatile signed __int32 *v45; // r15
  unsigned int v46; // eax
  void *v47; // rcx
  __int64 v48; // r8
  struct _ERESOURCE *v49; // rcx
  LARGE_INTEGER *v50; // r8
  __int64 v51; // rcx
  __int64 v52; // rax
  struct _ERESOURCE *v53; // rcx
  __int64 v54; // rcx
  bool v55; // sf
  __int64 v56; // rcx
  _IRP *v57; // rdx
  int Buffer; // [rsp+28h] [rbp-160h]
  char v60; // [rsp+51h] [rbp-137h]
  int v61; // [rsp+54h] [rbp-134h]
  char v62; // [rsp+58h] [rbp-130h]
  char v63; // [rsp+59h] [rbp-12Fh]
  char v64; // [rsp+5Ah] [rbp-12Eh]
  __int64 v65; // [rsp+60h] [rbp-128h]
  bool v66; // [rsp+68h] [rbp-120h]
  unsigned int v67; // [rsp+6Ch] [rbp-11Ch]
  int v68; // [rsp+70h] [rbp-118h] BYREF
  __int64 v69; // [rsp+78h] [rbp-110h]
  int v70; // [rsp+80h] [rbp-108h]
  PVOID Src; // [rsp+88h] [rbp-100h] BYREF
  unsigned int v72; // [rsp+94h] [rbp-F4h]
  int v73; // [rsp+98h] [rbp-F0h]
  unsigned int v74; // [rsp+9Ch] [rbp-ECh]
  __int64 v75; // [rsp+A8h] [rbp-E0h]
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-D8h] BYREF
  _WORD *v77; // [rsp+B8h] [rbp-D0h]
  LARGE_INTEGER v78; // [rsp+C0h] [rbp-C8h]
  int v79; // [rsp+C8h] [rbp-C0h]
  PVOID v80; // [rsp+D0h] [rbp-B8h]
  PVOID Bcb; // [rsp+D8h] [rbp-B0h] BYREF
  __int64 v82; // [rsp+E8h] [rbp-A0h]
  __int64 v83; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v84; // [rsp+F8h] [rbp-90h]
  __int64 *v85; // [rsp+100h] [rbp-88h]
  __int64 v86; // [rsp+108h] [rbp-80h]
  __int64 v87; // [rsp+110h] [rbp-78h]
  _OWORD v88[3]; // [rsp+118h] [rbp-70h] BYREF

  v60 = a4;
  v6 = a1;
  v86 = a1;
  v61 = 0;
  v65 = 0LL;
  v62 = 0;
  v63 = 0;
  v64 = 0;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_QWORD *)(v7 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  v87 = v9;
  if ( v9 )
  {
    v69 = *(_QWORD *)(v9 + 176);
    v10 = *(_QWORD *)(v8 + 32);
    v82 = v10;
    v11 = *(_DWORD *)(v69 + 4);
    if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(v6, -1073741202, 0, 0, 0LL);
  }
  else
  {
    v10 = 0LL;
    v82 = 0LL;
  }
  if ( !(_BYTE)a4 && (!v10 || (*(_WORD *)(v10 + 104) & 0x200) == 0 && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v7 + 1) != 4)) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v6, 3221225506LL, 2818315LL);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(v6, (_IRP *)a2, -1073741790, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2818316LL);
    return 3221225506LL;
  }
  memset(v88, 0, sizeof(v88));
  DWORD2(v88[2]) = 131074;
  v66 = 1;
  if ( a3 )
    v66 = (*(_DWORD *)(v6 + 8) & 1) != 0;
  Bcb = 0LL;
  v13 = (char *)NtfsMapUserBuffer(a2, 16);
  v85 = (__int64 *)v13;
  v14 = *(_DWORD *)(v6 + 8);
  v73 = (v14 & 1) == 0;
  *(_DWORD *)(v6 + 8) = v14 | 1;
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( a3 )
      ProbeForRead(*(volatile void **)(v7 + 32), *(unsigned int *)(v7 + 16), 4u);
    if ( !*(_QWORD *)(a2 + 8) )
      ProbeForWrite(v13, *(unsigned int *)(v7 + 8), 4u);
  }
  else if ( *(_QWORD *)(v7 + 32) != ((*(_QWORD *)(v7 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || !*(_QWORD *)(a2 + 8) && v13 != (char *)((unsigned __int64)(v13 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v48 = 2818381LL;
      goto LABEL_160;
    }
    goto LABEL_161;
  }
  if ( !a3 )
    goto LABEL_18;
  v15 = v69;
  while ( 1 )
  {
    v16 = *(_DWORD *)(v6 + 256);
    if ( !v16 )
      break;
    v46 = v16 - 1;
    *(_DWORD *)(v6 + 256) = v46;
    v47 = *(void **)(v6 + 16 * (v46 + 17LL));
    if ( v47 )
    {
      CcUnpinData(v47);
      *(_QWORD *)(v6 + 16 * (*(unsigned int *)(v6 + 256) + 17LL)) = 0LL;
    }
  }
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(v15 + 2232), (*(_DWORD *)(v6 + 8) & 1) != 0) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v6, 3221225688LL, 1901642LL);
    NtfsRaiseStatusInternal(v6, -1073741608, 0, 0, 1901642LL);
  }
  v64 = 1;
  if ( (*(_DWORD *)(v69 + 4) & 0x80000) == 0 )
  {
    v17 = 0LL;
    v65 = 0LL;
  }
  else
  {
LABEL_18:
    v17 = *(_QWORD *)(v69 + 40);
    v65 = v17;
  }
  if ( (*(_DWORD *)(v69 + 4) & 0x100000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2818416LL);
    v61 = -1073741129;
    goto LABEL_162;
  }
  if ( !v17 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226168LL, 2818426LL);
    v61 = -1073741128;
    goto LABEL_162;
  }
  if ( *(_DWORD *)(v7 + 16) < 0x28u )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 2818436LL);
    v61 = -1073741592;
    goto LABEL_162;
  }
  v18 = *(_QWORD *)(v7 + 32);
  v88[0] = *(_OWORD *)v18;
  v88[1] = *(_OWORD *)(v18 + 16);
  *(_QWORD *)&v88[2] = *(_QWORD *)(v18 + 32);
  if ( *(_DWORD *)(v7 + 16) >= 0x30u )
  {
    v19 = *(_QWORD *)(v7 + 32);
    v20 = *(_WORD *)(v19 + 40);
    WORD4(v88[2]) = v20;
    v21 = *(_WORD *)(v19 + 42);
    WORD5(v88[2]) = v21;
    if ( v20 > v21 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_161;
      v48 = 2818460LL;
    }
    else
    {
      if ( v20 <= 3u && v21 >= 2u )
        goto LABEL_26;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_161;
      v48 = 2818470LL;
    }
LABEL_160:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v48);
    goto LABEL_161;
  }
LABEL_26:
  if ( *(_QWORD *)&v88[2] != *(_QWORD *)(v69 + 1976) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v48 = 2818491LL;
      goto LABEL_160;
    }
LABEL_161:
    v61 = -1073741811;
    goto LABEL_162;
  }
  v22 = *(_DWORD *)(v7 + 8);
  if ( v22 < 8 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2818502LL);
    v61 = -1073741789;
    goto LABEL_162;
  }
  v23 = v22 - 8;
  v72 = v22 - 8;
  v24 = v13 + 8;
  v77 = v13 + 8;
  v25 = 8;
  v70 = 8;
  if ( *(_WORD *)v17 == 1794 )
    v26 = v17;
  else
    v26 = *(_QWORD *)(v17 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v26 + 96) + 64LL), 1u);
  v62 = 1;
  if ( v64 )
  {
    ExReleaseResourceLite((PERESOURCE)(v69 + 2232));
    v64 = 0;
  }
  if ( (*(_DWORD *)(v17 + 496) & 0x10000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2818528LL);
    v61 = -1073741202;
LABEL_162:
    v17 = v65;
LABEL_77:
    v44 = 1;
    goto LABEL_163;
  }
  v27 = *(_QWORD *)&v88[0];
  v28 = *(__int64 *)&v88[0] < 0;
  if ( !*(_QWORD *)&v88[0] )
  {
    v27 = *(_QWORD *)(v69 + 1992);
    *(_QWORD *)&v88[0] = v27;
    v28 = v27 < 0;
  }
  if ( v28 || *((_QWORD *)&v88[1] + 1) > 0x7FFFFFFFFFFFFFFFuLL || v27 + *((_QWORD *)&v88[1] + 1) < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2818550LL);
    goto LABEL_161;
  }
  while ( 1 )
  {
    if ( v27 < *(_QWORD *)(v69 + 1992) )
    {
      *(_QWORD *)&v88[0] = *(_QWORD *)(v69 + 1992);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226191LL, 2818566LL);
      v61 = -1073741105;
      v17 = v65;
      v27 = *(_QWORD *)&v88[0];
LABEL_86:
      v25 = v70;
LABEL_76:
      *(_QWORD *)(a2 + 56) = v25;
      *v85 = v27;
      goto LABEL_77;
    }
    if ( v27 < *(_QWORD *)(v17 + 32) )
      goto LABEL_40;
    if ( (*(_DWORD *)(v69 + 4) & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2818583LL);
      v61 = -1073741662;
      goto LABEL_162;
    }
    if ( !*((_QWORD *)&v88[1] + 1) )
      goto LABEL_76;
    v45 = (volatile signed __int32 *)(v17 + 196);
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 196));
    v63 = 1;
    if ( !v66 || a2 != *(_QWORD *)(v6 + 72) )
      break;
    v17 = v65;
    if ( *(_WORD *)v65 == 1794 )
      v49 = (struct _ERESOURCE *)(*(_QWORD *)(v65 + 96) + 64LL);
    else
      v49 = *(struct _ERESOURCE **)(v65 + 8);
    ExReleaseResourceLite(v49);
    v62 = 0;
    v50 = (LARGE_INTEGER *)&v88[1];
    if ( !*(_QWORD *)&v88[1] )
      v50 = 0LL;
    v61 = NtOfsWaitForNewLength(
            v65,
            (_LIST_ENTRY *)(*(_QWORD *)&v88[0] + *((_QWORD *)&v88[1] + 1)),
            (__int64)v50,
            v60,
            a2,
            Buffer,
            v50);
    if ( v61 )
      goto LABEL_77;
    NtfsAcquireResourceShared(v51, v65, 1u);
    v62 = 1;
    _InterlockedDecrement(v45);
    v63 = 0;
    v17 = v65;
    v52 = *(_QWORD *)(v65 + 176);
    if ( v65 != *(_QWORD *)(v52 + 40) )
    {
      if ( (*(_DWORD *)(v52 + 4) & 0x100000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2818693LL);
        v61 = -1073741129;
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226168LL, 2818695LL);
        v61 = -1073741128;
      }
      goto LABEL_162;
    }
    v27 = *(_QWORD *)&v88[0];
    v23 = v72;
    v24 = v77;
LABEL_40:
    if ( !v23 )
      goto LABEL_86;
    v29 = *(_QWORD *)(v17 + 32);
    if ( v27 < v29 )
    {
      v30 = v29 - v27;
      v75 = v30;
      if ( v30 > 0x40000 - (v88[0] & 0x3FFFF) )
      {
        v30 = 0x40000 - (v88[0] & 0x3FFFF);
        v75 = v30;
      }
      FileOffset.QuadPart = v27 - *(_QWORD *)(v69 + 2016);
      NtfsPerformPrefetch(*(PFILE_OBJECT *)(v17 + 264), FileOffset.QuadPart, v30);
      CcMapData(*(PFILE_OBJECT *)(v17 + 264), &FileOffset, v30, 1u, &Bcb, &Src);
      v78 = FileOffset;
      v79 = v30;
      v31 = (unsigned __int64)Src;
      v80 = Src;
      v27 = *(_QWORD *)&v88[0];
      while ( 1 )
      {
        if ( !(unsigned __int8)NtfsValidateUsnPage(
                                 (unsigned int *)(v31 & 0xFFFFFFFFFFFFF000uLL),
                                 v27 & 0xFFFFFFFFFFFFF000uLL,
                                 v88,
                                 *(_QWORD *)(v17 + 32),
                                 &v68,
                                 &v83) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225534LL, 2818778LL);
          v61 = -1073741762;
          goto LABEL_162;
        }
        if ( !(_BYTE)v68 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2818788LL);
          goto LABEL_161;
        }
        v32 = WORD5(v88[2]);
        v27 = *(_QWORD *)&v88[0];
        v33 = (unsigned int *)Src;
        v34 = v83;
        v84 = v83;
        while ( v27 < v34 )
        {
          v35 = *v33;
          v74 = *v33;
          v12 = *((unsigned __int16 *)v33 + 2);
          if ( v32 >= 3u && (_WORD)v12 == 2 )
          {
            v36 = 76;
            v37 = v60;
            if ( !v60 )
              v36 = *((unsigned __int16 *)v33 + 28) + 76;
            v38 = (v36 + 7) & 0xFFFFFFF8;
          }
          else
          {
            v38 = v35;
            v67 = v35;
            v37 = v60;
            if ( (_WORD)v12 != 2 || !v60 )
              goto LABEL_55;
            v38 = 64LL;
          }
          v67 = v38;
LABEL_55:
          v39 = v33[10];
          if ( (v39 & DWORD2(v88[0])) != 0
            && (!HIDWORD(v88[0]) || v39 < 0)
            && (unsigned __int16)(v12 - 2) <= 2u
            && v32 >= (unsigned __int16)v12 )
          {
            if ( (unsigned int)v38 > v23 )
            {
              v23 = 0;
              v72 = 0;
LABEL_72:
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
                v27 = *(_QWORD *)&v88[0];
              }
              goto LABEL_40;
            }
            if ( v32 >= 3u && (_WORD)v12 == 2 )
            {
              *(_DWORD *)v24 = v38;
              *((_DWORD *)v24 + 1) = 3;
              *((_QWORD *)v24 + 1) = *((_QWORD *)Src + 1);
              *((_QWORD *)v24 + 2) = 0LL;
              *((_QWORD *)v24 + 3) = *((_QWORD *)Src + 2);
              *((_QWORD *)v24 + 4) = 0LL;
              v40 = v24 + 20;
              v41 = *(_DWORD *)Src;
              if ( v37 )
              {
                memmove(v40, (char *)Src + 24, v41 - (unsigned int)*((unsigned __int16 *)Src + 28) - 24);
                v24[36] = 0;
              }
              else
              {
                memmove(v40, (char *)Src + 24, (unsigned int)(v41 - 24));
              }
              v24[37] = 76;
              v33 = (unsigned int *)Src;
LABEL_65:
              v42 = v67;
            }
            else
            {
              memmove(v24, v33, v38);
              v33 = (unsigned int *)Src;
              if ( *((_WORD *)Src + 2) != 2 )
                goto LABEL_65;
              v42 = v67;
              if ( v60 )
              {
                *(_DWORD *)v24 = v67;
                v24[28] = 0;
                v33 = (unsigned int *)Src;
              }
            }
            v23 -= v42;
            v72 = v23;
            v70 += v42;
            v24 = (_WORD *)((char *)v24 + v42);
            v77 = v24;
            v32 = WORD5(v88[2]);
            v27 = *(_QWORD *)&v88[0];
          }
          v27 += v74;
          *(_QWORD *)&v88[0] = v27;
          v33 = (unsigned int *)((char *)v33 + v74);
          Src = v33;
          v30 -= v74;
          v75 = v30;
          v34 = v84;
        }
        if ( v23 )
        {
          v43 = -(int)v34 & 0xFFF;
          if ( v43 > v30 )
            v43 = v30;
          v31 = (unsigned __int64)v33 + v43;
          Src = (PVOID)v31;
          v27 += v43;
          *(_QWORD *)&v88[0] = v27;
          v30 -= v43;
          v75 = v30;
          if ( v30 )
            continue;
        }
        goto LABEL_72;
      }
    }
    v25 = v70;
    if ( v70 != 8 )
      goto LABEL_76;
  }
  v17 = v65;
  v61 = NtfsHoldIrpForNewLength(
          v6,
          v65,
          a2,
          *(_QWORD *)&v88[0] + *((_QWORD *)&v88[1] + 1),
          v60,
          Buffer,
          v88,
          (_QWORD *)(v7 + 32),
          (_DWORD *)(v7 + 16));
  v44 = 1;
  if ( v61 == 259 )
    v63 = 0;
LABEL_163:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v62 )
  {
    if ( *(_WORD *)v17 == 1794 )
      v53 = (struct _ERESOURCE *)(*(_QWORD *)(v17 + 96) + 64LL);
    else
      v53 = *(struct _ERESOURCE **)(v17 + 8);
    ExReleaseResourceLite(v53);
  }
  if ( v63 )
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 196));
  if ( v64 )
    ExReleaseResourceLite((PERESOURCE)(v69 + 2232));
  *(_DWORD *)(v6 + 8) &= ~v73;
  v54 = v6;
  if ( a2 != *(_QWORD *)(v6 + 72) )
    v54 = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v55 = v61 < 0;
    if ( v61 )
    {
      NtfsStatusTraceAndDebugInternal(v54, (unsigned int)v61, 2819032LL);
      goto LABEL_176;
    }
  }
  else
  {
LABEL_176:
    v55 = v61 < 0;
  }
  if ( v55 )
    v44 = 0;
  v56 = 0LL;
  if ( v61 != 259 )
    v56 = a2;
  v57 = 0LL;
  if ( v61 != 259 )
    v57 = (_IRP *)a2;
  if ( a2 != *(_QWORD *)(v6 + 72) )
    v6 = 0LL;
  LOBYTE(v12) = v56 != 0;
  NtfsExtendedCompleteRequestInternal(v6, v57, v61, v12, v44);
  return (unsigned int)v61;
}
