/*
 * XREFs of NtfsReadUsnJournal @ 0x1C00B4C60
 * Callers:
 *     NtOfsPostNewLength @ 0x1C00B2DC4 (NtOfsPostNewLength.c)
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C0007D7C (NtfsPerformPrefetch.c)
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtOfsWaitForNewLength @ 0x1C0025F50 (NtOfsWaitForNewLength.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsHoldIrpForNewLength @ 0x1C00B2FB8 (NtfsHoldIrpForNewLength.c)
 *     NtfsValidateUsnPage @ 0x1C00B3130 (NtfsValidateUsnPage.c)
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // edx
  char *v12; // r12
  int v13; // edx
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int16 v19; // cx
  unsigned __int16 v20; // dx
  unsigned int v21; // eax
  unsigned int v22; // r15d
  _WORD *v23; // r13
  __int64 v24; // rcx
  __int64 v25; // rdx
  bool v26; // sf
  unsigned int v27; // r8d
  __int64 v28; // r12
  __int64 v29; // r12
  unsigned __int64 v30; // rcx
  unsigned __int16 v31; // r10
  unsigned int *v32; // rcx
  __int64 v33; // r8
  size_t v34; // rax
  unsigned __int16 v35; // r9
  int v36; // r8d
  char v37; // r11
  size_t v38; // r8
  int v39; // eax
  void *v40; // rcx
  int v41; // r8d
  __int64 v42; // rax
  unsigned int v43; // r8d
  unsigned __int8 v44; // r12
  volatile signed __int32 *v45; // r15
  struct _ERESOURCE *v46; // rcx
  LARGE_INTEGER *v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rax
  unsigned int v50; // eax
  void *v51; // rcx
  __int64 v52; // r8
  struct _ERESOURCE *v53; // rcx
  __int64 v54; // rcx
  bool v55; // sf
  int v56; // eax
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
  int v69; // [rsp+74h] [rbp-114h]
  __int64 v70; // [rsp+78h] [rbp-110h]
  PVOID Src; // [rsp+80h] [rbp-108h] BYREF
  unsigned int v72; // [rsp+8Ch] [rbp-FCh]
  int v73; // [rsp+90h] [rbp-F8h]
  unsigned int v74; // [rsp+94h] [rbp-F4h]
  __int64 v75; // [rsp+A0h] [rbp-E8h]
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp-E0h] BYREF
  _WORD *v77; // [rsp+B0h] [rbp-D8h]
  LARGE_INTEGER v78; // [rsp+B8h] [rbp-D0h]
  int v79; // [rsp+C0h] [rbp-C8h]
  PVOID v80; // [rsp+C8h] [rbp-C0h]
  PVOID Bcb; // [rsp+D0h] [rbp-B8h] BYREF
  __int64 v82; // [rsp+E0h] [rbp-A8h]
  __int64 v83; // [rsp+E8h] [rbp-A0h] BYREF
  __int64 v84; // [rsp+F0h] [rbp-98h]
  __int64 *v85; // [rsp+F8h] [rbp-90h]
  __int64 v86; // [rsp+100h] [rbp-88h]
  __int64 v87; // [rsp+108h] [rbp-80h]
  _OWORD v88[3]; // [rsp+110h] [rbp-78h] BYREF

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
    v70 = *(_QWORD *)(v9 + 176);
    v10 = *(_QWORD *)(v8 + 32);
    v82 = v10;
    v11 = *(_DWORD *)(v70 + 4);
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
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v6, 0xC0000022, 2818315LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(v6, (_IRP *)a2, -1073741790, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 2818316LL);
    return 3221225506LL;
  }
  memset(v88, 0, sizeof(v88));
  DWORD2(v88[2]) = 131074;
  v66 = 1;
  if ( a3 )
    v66 = (*(_DWORD *)(v6 + 8) & 1) != 0;
  Bcb = 0LL;
  v12 = (char *)NtfsMapUserBuffer(a2, 16);
  v85 = (__int64 *)v12;
  v13 = *(_DWORD *)(v6 + 8);
  v73 = (v13 & 1) == 0;
  *(_DWORD *)(v6 + 8) = v13 | 1;
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( a3 )
      ProbeForRead(*(volatile void **)(v7 + 32), *(unsigned int *)(v7 + 16), 4u);
    if ( !*(_QWORD *)(a2 + 8) )
      ProbeForWrite(v12, *(unsigned int *)(v7 + 8), 4u);
  }
  else if ( *(_QWORD *)(v7 + 32) != ((*(_QWORD *)(v7 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || !*(_QWORD *)(a2 + 8) && v12 != (char *)((unsigned __int64)(v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v52 = 2818381LL;
      goto LABEL_162;
    }
    goto LABEL_163;
  }
  if ( !a3 )
    goto LABEL_18;
  v14 = v70;
  while ( 1 )
  {
    v15 = *(_DWORD *)(v6 + 256);
    if ( !v15 )
      break;
    v50 = v15 - 1;
    *(_DWORD *)(v6 + 256) = v50;
    v51 = *(void **)(v6 + 16 * (v50 + 17LL));
    if ( v51 )
    {
      CcUnpinData(v51);
      *(_QWORD *)(v6 + 16 * (*(unsigned int *)(v6 + 256) + 17LL)) = 0LL;
    }
  }
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(v14 + 2232), (*(_DWORD *)(v6 + 8) & 1) != 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v6, 0xC00000D8, 1901638LL);
    NtfsRaiseStatusInternal(v6, -1073741608, 0, 0, 1901638LL);
  }
  v64 = 1;
  if ( (*(_DWORD *)(v70 + 4) & 0x80000) == 0 )
  {
    v16 = 0LL;
    v65 = 0LL;
  }
  else
  {
LABEL_18:
    v16 = *(_QWORD *)(v70 + 40);
    v65 = v16;
  }
  if ( (*(_DWORD *)(v70 + 4) & 0x100000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 2818416LL);
    v61 = -1073741129;
    goto LABEL_164;
  }
  if ( !v16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 2818426LL);
    v61 = -1073741128;
    goto LABEL_164;
  }
  if ( *(_DWORD *)(v7 + 16) < 0x28u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 2818436LL);
    v61 = -1073741592;
    goto LABEL_164;
  }
  v17 = *(_QWORD *)(v7 + 32);
  v88[0] = *(_OWORD *)v17;
  v88[1] = *(_OWORD *)(v17 + 16);
  *(_QWORD *)&v88[2] = *(_QWORD *)(v17 + 32);
  if ( *(_DWORD *)(v7 + 16) >= 0x30u )
  {
    v18 = *(_QWORD *)(v7 + 32);
    v19 = *(_WORD *)(v18 + 40);
    WORD4(v88[2]) = v19;
    v20 = *(_WORD *)(v18 + 42);
    WORD5(v88[2]) = v20;
    if ( v19 > v20 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_163;
      v52 = 2818460LL;
    }
    else
    {
      if ( v19 <= 3u && v20 >= 2u )
        goto LABEL_26;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_163;
      v52 = 2818470LL;
    }
LABEL_162:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v52);
    goto LABEL_163;
  }
LABEL_26:
  if ( *(_QWORD *)&v88[2] != *(_QWORD *)(v70 + 1976) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v52 = 2818491LL;
      goto LABEL_162;
    }
LABEL_163:
    v61 = -1073741811;
    goto LABEL_164;
  }
  v21 = *(_DWORD *)(v7 + 8);
  if ( v21 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 2818502LL);
    v61 = -1073741789;
    goto LABEL_164;
  }
  v22 = v21 - 8;
  v72 = v21 - 8;
  v23 = v12 + 8;
  v77 = v12 + 8;
  v69 = 8;
  if ( *(_WORD *)v16 == 1794 )
    v24 = v16;
  else
    v24 = *(_QWORD *)(v16 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v24 + 96) + 64LL), 1u);
  v62 = 1;
  if ( v64 )
  {
    ExReleaseResourceLite((PERESOURCE)(v70 + 2232));
    v64 = 0;
  }
  if ( (*(_DWORD *)(v16 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2818528LL);
    v61 = -1073741202;
LABEL_164:
    v16 = v65;
LABEL_78:
    v44 = 1;
    goto LABEL_165;
  }
  v25 = *(_QWORD *)&v88[0];
  v26 = *(__int64 *)&v88[0] < 0;
  if ( !*(_QWORD *)&v88[0] )
  {
    v25 = *(_QWORD *)(v70 + 1992);
    *(_QWORD *)&v88[0] = v25;
    v26 = v25 < 0;
  }
  if ( v26 || *((_QWORD *)&v88[1] + 1) > 0x7FFFFFFFFFFFFFFFuLL || v25 + *((_QWORD *)&v88[1] + 1) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2818550LL);
    goto LABEL_163;
  }
  v27 = v69;
  while ( 1 )
  {
    if ( v25 < *(_QWORD *)(v70 + 1992) )
    {
      *(_QWORD *)&v88[0] = *(_QWORD *)(v70 + 1992);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002CF, 2818566LL);
      v61 = -1073741105;
      v16 = v65;
      v25 = *(_QWORD *)&v88[0];
LABEL_87:
      v27 = v69;
LABEL_77:
      *(_QWORD *)(a2 + 56) = v27;
      *v85 = v25;
      goto LABEL_78;
    }
    if ( v25 < *(_QWORD *)(v16 + 32) )
      goto LABEL_41;
    if ( (*(_DWORD *)(v70 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 2818583LL);
      v61 = -1073741662;
      goto LABEL_164;
    }
    if ( !*((_QWORD *)&v88[1] + 1) )
      goto LABEL_77;
    v45 = (volatile signed __int32 *)(v16 + 196);
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 196));
    v63 = 1;
    if ( !v66 || a2 != *(_QWORD *)(v6 + 72) )
      break;
    v16 = v65;
    if ( *(_WORD *)v65 == 1794 )
      v46 = (struct _ERESOURCE *)(*(_QWORD *)(v65 + 96) + 64LL);
    else
      v46 = *(struct _ERESOURCE **)(v65 + 8);
    ExReleaseResourceLite(v46);
    v62 = 0;
    if ( *(_QWORD *)&v88[1] )
      v47 = (LARGE_INTEGER *)&v88[1];
    else
      v47 = 0LL;
    v61 = NtOfsWaitForNewLength(
            v65,
            (_LIST_ENTRY *)(*(_QWORD *)&v88[0] + *((_QWORD *)&v88[1] + 1)),
            (__int64)v47,
            v60,
            a2,
            Buffer,
            v47);
    if ( v61 )
      goto LABEL_78;
    NtfsAcquireResourceShared(v48, v65, 1u);
    v62 = 1;
    _InterlockedDecrement(v45);
    v63 = 0;
    v16 = v65;
    v49 = *(_QWORD *)(v65 + 176);
    if ( v65 != *(_QWORD *)(v49 + 40) )
    {
      if ( (*(_DWORD *)(v49 + 4) & 0x100000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 2818693LL);
        v61 = -1073741129;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 2818695LL);
        v61 = -1073741128;
      }
      goto LABEL_164;
    }
    v25 = *(_QWORD *)&v88[0];
    v22 = v72;
    v23 = v77;
LABEL_41:
    if ( !v22 )
      goto LABEL_87;
    v28 = *(_QWORD *)(v16 + 32);
    if ( v25 < v28 )
    {
      v29 = v28 - v25;
      v75 = v29;
      if ( v29 > 0x40000 - (v88[0] & 0x3FFFF) )
      {
        v29 = 0x40000 - (v88[0] & 0x3FFFF);
        v75 = v29;
      }
      FileOffset.QuadPart = v25 - *(_QWORD *)(v70 + 2016);
      NtfsPerformPrefetch(*(PFILE_OBJECT *)(v16 + 264), FileOffset.QuadPart, v29);
      CcMapData(*(PFILE_OBJECT *)(v16 + 264), &FileOffset, v29, 1u, &Bcb, &Src);
      v78 = FileOffset;
      v79 = v29;
      v30 = (unsigned __int64)Src;
      v80 = Src;
      v25 = *(_QWORD *)&v88[0];
      while ( 1 )
      {
        if ( !(unsigned __int8)NtfsValidateUsnPage(
                                 (unsigned int *)(v30 & 0xFFFFFFFFFFFFF000uLL),
                                 v25 & 0xFFFFFFFFFFFFF000uLL,
                                 v88,
                                 *(_QWORD *)(v16 + 32),
                                 &v68,
                                 &v83) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000003E, 2818778LL);
          v61 = -1073741762;
          goto LABEL_164;
        }
        if ( !(_BYTE)v68 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2818788LL);
          goto LABEL_163;
        }
        v31 = WORD5(v88[2]);
        v25 = *(_QWORD *)&v88[0];
        v32 = (unsigned int *)Src;
        v33 = v83;
        v84 = v83;
        while ( v25 < v33 )
        {
          v34 = *v32;
          v74 = *v32;
          v35 = *((_WORD *)v32 + 2);
          if ( v31 >= 3u && v35 == 2 )
          {
            v36 = 76;
            v37 = v60;
            if ( !v60 )
              v36 = *((unsigned __int16 *)v32 + 28) + 76;
            v38 = (v36 + 7) & 0xFFFFFFF8;
          }
          else
          {
            v38 = v34;
            v67 = v34;
            v37 = v60;
            if ( v35 != 2 || !v60 )
              goto LABEL_56;
            v38 = 64LL;
          }
          v67 = v38;
LABEL_56:
          v39 = v32[10];
          if ( (v39 & DWORD2(v88[0])) != 0
            && (!HIDWORD(v88[0]) || v39 < 0)
            && (unsigned __int16)(v35 - 2) <= 2u
            && v31 >= v35 )
          {
            if ( (unsigned int)v38 > v22 )
            {
              v22 = 0;
              v72 = 0;
LABEL_73:
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
                v25 = *(_QWORD *)&v88[0];
              }
              goto LABEL_41;
            }
            if ( v31 >= 3u && v35 == 2 )
            {
              *(_DWORD *)v23 = v38;
              *((_DWORD *)v23 + 1) = 3;
              *((_QWORD *)v23 + 1) = *((_QWORD *)Src + 1);
              *((_QWORD *)v23 + 2) = 0LL;
              *((_QWORD *)v23 + 3) = *((_QWORD *)Src + 2);
              *((_QWORD *)v23 + 4) = 0LL;
              v40 = v23 + 20;
              v41 = *(_DWORD *)Src;
              if ( v37 )
              {
                memmove(v40, (char *)Src + 24, v41 - (unsigned int)*((unsigned __int16 *)Src + 28) - 24);
                v23[36] = 0;
              }
              else
              {
                memmove(v40, (char *)Src + 24, (unsigned int)(v41 - 24));
              }
              v23[37] = 76;
              v32 = (unsigned int *)Src;
LABEL_66:
              v42 = v67;
            }
            else
            {
              memmove(v23, v32, v38);
              v32 = (unsigned int *)Src;
              if ( *((_WORD *)Src + 2) != 2 )
                goto LABEL_66;
              v42 = v67;
              if ( v60 )
              {
                *(_DWORD *)v23 = v67;
                v23[28] = 0;
                v32 = (unsigned int *)Src;
              }
            }
            v22 -= v42;
            v72 = v22;
            v69 += v42;
            v23 = (_WORD *)((char *)v23 + v42);
            v77 = v23;
            v31 = WORD5(v88[2]);
            v25 = *(_QWORD *)&v88[0];
          }
          v25 += v74;
          *(_QWORD *)&v88[0] = v25;
          v32 = (unsigned int *)((char *)v32 + v74);
          Src = v32;
          v29 -= v74;
          v75 = v29;
          v33 = v84;
        }
        if ( v22 )
        {
          v43 = -(int)v33 & 0xFFF;
          if ( v43 > v29 )
            v43 = v29;
          v30 = (unsigned __int64)v32 + v43;
          Src = (PVOID)v30;
          v25 += v43;
          *(_QWORD *)&v88[0] = v25;
          v29 -= v43;
          v75 = v29;
          if ( v29 )
            continue;
        }
        goto LABEL_73;
      }
    }
    v27 = v69;
    if ( v69 != 8 )
      goto LABEL_77;
  }
  v16 = v65;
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
LABEL_165:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v62 )
  {
    if ( *(_WORD *)v16 == 1794 )
      v53 = (struct _ERESOURCE *)(*(_QWORD *)(v16 + 96) + 64LL);
    else
      v53 = *(struct _ERESOURCE **)(v16 + 8);
    ExReleaseResourceLite(v53);
  }
  if ( v63 )
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 196));
  if ( v64 )
    ExReleaseResourceLite((PERESOURCE)(v70 + 2232));
  *(_DWORD *)(v6 + 8) &= ~v73;
  v54 = v6;
  if ( a2 != *(_QWORD *)(v6 + 72) )
    v54 = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    v55 = v61 < 0;
    if ( v61 )
    {
      NtfsStatusTraceAndDebugInternal(v54, v61, 2819032LL);
      goto LABEL_178;
    }
  }
  else
  {
LABEL_178:
    v55 = v61 < 0;
  }
  v56 = !v55;
  if ( v61 == 259 || !a2 )
    v44 = 0;
  v57 = 0LL;
  if ( v61 != 259 )
    v57 = (_IRP *)a2;
  if ( a2 != *(_QWORD *)(v6 + 72) )
    v6 = 0LL;
  NtfsExtendedCompleteRequestInternal(v6, v57, v61, v44, v56);
  return (unsigned int)v61;
}
