/*
 * XREFs of NtfsReadUsnJournal @ 0x1C00D8410
 * Callers:
 *     NtOfsPostNewLength @ 0x1C00D7398 (NtOfsPostNewLength.c)
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0001E64 (NtfsAcquireResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPrePostIrpInternal @ 0x1C00151A8 (NtfsPrePostIrpInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsPerformPrefetch @ 0x1C00156E8 (NtfsPerformPrefetch.c)
 *     NtfsSetCancelRoutine @ 0x1C0015848 (NtfsSetCancelRoutine.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtOfsWaitForNewLength @ 0x1C002892C (NtOfsWaitForNewLength.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsValidateUsnPage @ 0x1C00D9300 (NtfsValidateUsnPage.c)
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  _DWORD *v12; // r12
  int v13; // eax
  __int64 *v14; // r13
  int v15; // edx
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int16 v21; // cx
  unsigned __int16 v22; // dx
  unsigned int v23; // eax
  unsigned int v24; // r12d
  __int64 v25; // rcx
  __int64 v26; // rdx
  bool v27; // sf
  unsigned __int8 v28; // r13
  unsigned int v29; // r8d
  __int64 v30; // r8
  __int64 v31; // r8
  char *v32; // rcx
  unsigned __int16 v33; // r10
  unsigned int *v34; // rcx
  __int64 v35; // r9
  size_t v36; // r11
  int v37; // eax
  unsigned __int16 v38; // r8
  _DWORD *v39; // r9
  char *v40; // rcx
  unsigned int v41; // r9d
  volatile signed __int32 *v42; // r12
  __int64 v43; // r12
  _QWORD *PoolWithTag; // rdi
  _QWORD *v45; // rdx
  struct _ERESOURCE *v46; // rcx
  LARGE_INTEGER *v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rax
  unsigned int v50; // eax
  void *v51; // rcx
  int v52; // r8d
  struct _ERESOURCE *v53; // rcx
  __int64 v54; // rcx
  bool v55; // sf
  int v56; // eax
  __int64 v57; // rdx
  int Bcb; // [rsp+20h] [rbp-138h]
  NTSTATUS v60; // [rsp+34h] [rbp-124h]
  char v61; // [rsp+38h] [rbp-120h]
  char v62; // [rsp+39h] [rbp-11Fh]
  char v63; // [rsp+3Ah] [rbp-11Eh]
  __int64 v64; // [rsp+40h] [rbp-118h]
  bool v65; // [rsp+48h] [rbp-110h]
  char v66[3]; // [rsp+49h] [rbp-10Fh] BYREF
  unsigned int v67; // [rsp+4Ch] [rbp-10Ch]
  int v68; // [rsp+50h] [rbp-108h]
  __int64 v69; // [rsp+58h] [rbp-100h]
  PVOID Src; // [rsp+60h] [rbp-F8h] BYREF
  unsigned int v71; // [rsp+68h] [rbp-F0h]
  ULONG Length[2]; // [rsp+70h] [rbp-E8h]
  int v73; // [rsp+78h] [rbp-E0h]
  void *v74; // [rsp+80h] [rbp-D8h]
  int v75; // [rsp+88h] [rbp-D0h]
  __int64 v76; // [rsp+90h] [rbp-C8h]
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp-C0h] BYREF
  LARGE_INTEGER v78; // [rsp+A0h] [rbp-B8h]
  ULONG v79; // [rsp+A8h] [rbp-B0h]
  PVOID v80; // [rsp+B0h] [rbp-A8h]
  PVOID v81; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 *v82; // [rsp+C8h] [rbp-90h]
  __int64 v83; // [rsp+D0h] [rbp-88h]
  __int64 v84; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v85; // [rsp+E0h] [rbp-78h]
  __int64 v86; // [rsp+E8h] [rbp-70h]
  __int64 v87; // [rsp+F0h] [rbp-68h]
  _OWORD v88[3]; // [rsp+F8h] [rbp-60h] BYREF

  v83 = a1;
  v7 = 0LL;
  v60 = 0;
  v64 = 0LL;
  v62 = 0;
  v63 = 0;
  v61 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(_QWORD *)(v8 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  v86 = v10;
  if ( v10 )
  {
    v69 = *(_QWORD *)(v10 + 176);
    v11 = *(_QWORD *)(v9 + 32);
    v87 = v11;
    v12 = (_DWORD *)(v69 + 4);
    v13 = *(_DWORD *)(v69 + 4);
    if ( (v13 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v11 && ((*(_WORD *)(v11 + 104) & 0x200) != 0 || !*(_BYTE *)(a2 + 64) && *(_BYTE *)(v8 + 1) == 4) )
    {
      memset(v88, 0, sizeof(v88));
      DWORD2(v88[2]) = 131074;
      v65 = 1;
      if ( a3 )
        v65 = (*(_DWORD *)(a1 + 8) & 1) != 0;
      v81 = 0LL;
      v14 = (__int64 *)NtfsMapUserBuffer(a2, 16);
      v82 = v14;
      v15 = *(_DWORD *)(a1 + 8);
      v73 = (v15 & 1) == 0;
      *(_DWORD *)(a1 + 8) = v15 | 1;
      if ( *(_BYTE *)(a2 + 64) )
      {
        if ( a3 )
          ProbeForRead(*(volatile void **)(v8 + 32), *(unsigned int *)(v8 + 16), 4u);
        if ( !*(_QWORD *)(a2 + 8) )
          ProbeForWrite(v14, *(unsigned int *)(v8 + 8), 4u);
      }
      else if ( *(_QWORD *)(v8 + 32) != ((*(_QWORD *)(v8 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
             || !*(_QWORD *)(a2 + 8) && v14 != (__int64 *)(((unsigned __int64)v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v52 = 2818377;
          goto LABEL_162;
        }
        goto LABEL_100;
      }
      if ( !a3 )
        goto LABEL_17;
      v16 = v69;
      while ( 1 )
      {
        v17 = *(_DWORD *)(a1 + 256);
        if ( !v17 )
          break;
        v50 = v17 - 1;
        *(_DWORD *)(a1 + 256) = v50;
        v51 = *(void **)(a1 + 16 * (v50 + 17LL));
        if ( v51 )
        {
          CcUnpinData(v51);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v16 + 2176), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1901484);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901484LL);
      }
      v61 = 1;
      v12 = (_DWORD *)(v69 + 4);
      if ( (*(_DWORD *)(v69 + 4) & 0x80000) == 0 )
      {
        v18 = 0LL;
        v64 = 0LL;
      }
      else
      {
LABEL_17:
        v18 = *(_QWORD *)(v69 + 40);
        v64 = v18;
      }
      if ( (*v12 & 0x100000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741129, 2818412);
        v60 = -1073741129;
        goto LABEL_101;
      }
      if ( !v18 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741128, 2818422);
        v60 = -1073741128;
        goto LABEL_101;
      }
      if ( *(_DWORD *)(v8 + 16) < 0x28u )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 2818432);
        v60 = -1073741592;
        goto LABEL_101;
      }
      v19 = *(_QWORD *)(v8 + 32);
      v88[0] = *(_OWORD *)v19;
      v88[1] = *(_OWORD *)(v19 + 16);
      *(_QWORD *)&v88[2] = *(_QWORD *)(v19 + 32);
      if ( *(_DWORD *)(v8 + 16) < 0x30u )
        goto LABEL_25;
      v20 = *(_QWORD *)(v8 + 32);
      v21 = *(_WORD *)(v20 + 40);
      WORD4(v88[2]) = v21;
      v22 = *(_WORD *)(v20 + 42);
      WORD5(v88[2]) = v22;
      if ( v21 > v22 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_100;
        v52 = 2818456;
        goto LABEL_162;
      }
      if ( v22 < 2u || v21 > 3u )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_100;
        v52 = 2818466;
      }
      else
      {
LABEL_25:
        if ( *(_QWORD *)&v88[2] == *(_QWORD *)(v69 + 1920) )
        {
          v23 = *(_DWORD *)(v8 + 8);
          if ( v23 < 8 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 2818498);
            v60 = -1073741789;
            goto LABEL_101;
          }
          v24 = v23 - 8;
          v71 = v23 - 8;
          v74 = v14 + 1;
          v68 = 8;
          if ( *(_WORD *)v18 == 1794 )
            v25 = v18;
          else
            v25 = *(_QWORD *)(v18 + 168);
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v25 + 96) + 64LL), 1u);
          v62 = 1;
          if ( v61 )
          {
            ExReleaseResourceLite((PERESOURCE)(v69 + 2176));
            v61 = 0;
          }
          if ( (*(_DWORD *)(v18 + 496) & 0x10000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2818524);
            v60 = -1073741202;
            goto LABEL_101;
          }
          v26 = *(_QWORD *)&v88[0];
          v27 = *(__int64 *)&v88[0] < 0;
          if ( !*(_QWORD *)&v88[0] )
          {
            v26 = *(_QWORD *)(v69 + 1936);
            *(_QWORD *)&v88[0] = v26;
            v27 = v26 < 0;
          }
          if ( !v27 && *((_QWORD *)&v88[1] + 1) <= 0x7FFFFFFFFFFFFFFFuLL && v26 + *((_QWORD *)&v88[1] + 1) >= 0 )
          {
            v28 = 1;
            v29 = v68;
            while ( 1 )
            {
              if ( v26 < *(_QWORD *)(v69 + 1936) )
              {
                *(_QWORD *)&v88[0] = *(_QWORD *)(v69 + 1936);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, -1073741105, 2818562);
                v60 = -1073741105;
                v18 = v64;
                v26 = *(_QWORD *)&v88[0];
LABEL_84:
                v29 = v68;
LABEL_70:
                *(_QWORD *)(a2 + 56) = v29;
                *v82 = v26;
                goto LABEL_163;
              }
              if ( v26 >= *(_QWORD *)(v18 + 32) )
              {
                if ( (*(_DWORD *)(v69 + 4) & 0x2000000) != 0 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 2818579);
                  v60 = -1073741662;
                  goto LABEL_83;
                }
                if ( !*((_QWORD *)&v88[1] + 1) )
                  goto LABEL_70;
                v42 = (volatile signed __int32 *)(v18 + 196);
                _InterlockedIncrement((volatile signed __int32 *)(v18 + 196));
                v63 = 1;
                if ( !v65 || a2 != *(_QWORD *)(a1 + 72) )
                {
                  v43 = *(_QWORD *)&v88[0] + *((_QWORD *)&v88[1] + 1);
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 259, 2884698);
                  v67 = 259;
                  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 0x7646744Eu);
                  memset(PoolWithTag, 0, 0x48uLL);
                  *(_OWORD *)(PoolWithTag + 9) = v88[0];
                  *(_OWORD *)(PoolWithTag + 11) = v88[1];
                  *(_OWORD *)(PoolWithTag + 13) = v88[2];
                  *(_QWORD *)(v8 + 32) = PoolWithTag + 9;
                  *(_DWORD *)(v8 + 16) = 48;
                  PoolWithTag[6] = a2;
                  PoolWithTag[2] = v43;
                  PoolWithTag[7] = v64;
                  *((_DWORD *)PoolWithTag + 16) = 0;
                  *((_DWORD *)PoolWithTag + 17) = 1;
                  if ( *(_QWORD *)(a1 + 72) == a2 )
                    NtfsPrePostIrpInternal(a1, a2, 0, 0, 1);
                  FsRtlAcquireHeaderMutex(v64 + 104);
                  _InterlockedIncrement((volatile signed __int32 *)(v64 + 144));
                  if ( NtfsSetCancelRoutine(a2, (__int64)NtfsCancelReadUsnJournal, (__int64)PoolWithTag, 1) )
                  {
                    v45 = *(_QWORD **)(v64 + 560);
                    *PoolWithTag = v64 + 552;
                    PoolWithTag[1] = v45;
                    if ( *v45 != v64 + 552 )
                      __fastfail(3u);
                    *v45 = PoolWithTag;
                    *(_QWORD *)(v64 + 560) = PoolWithTag;
                  }
                  else
                  {
                    v67 = -1073741536;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, -1073741536, 2884753);
                    ExFreePoolWithTag(PoolWithTag, 0);
                  }
                  _InterlockedIncrement((volatile signed __int32 *)(v64 + 144));
                  FsRtlReleaseHeaderMutex(v64 + 104);
                  v60 = v67;
                  if ( v67 == 259 )
                    v63 = 0;
                  goto LABEL_83;
                }
                v18 = v64;
                if ( *(_WORD *)v64 == 1794 )
                  v46 = (struct _ERESOURCE *)(*(_QWORD *)(v64 + 96) + 64LL);
                else
                  v46 = *(struct _ERESOURCE **)(v64 + 8);
                ExReleaseResourceLite(v46);
                v62 = 0;
                if ( *(_QWORD *)&v88[1] )
                  v47 = (LARGE_INTEGER *)&v88[1];
                else
                  v47 = 0LL;
                v60 = NtOfsWaitForNewLength(
                        v64,
                        (_LIST_ENTRY *)(*(_QWORD *)&v88[0] + *((_QWORD *)&v88[1] + 1)),
                        (__int64)v47,
                        a2,
                        Bcb,
                        v47);
                if ( v60 )
                  goto LABEL_163;
                NtfsAcquireResourceShared(v48, v64, 1u);
                v62 = 1;
                _InterlockedDecrement(v42);
                v63 = 0;
                v18 = v64;
                v49 = *(_QWORD *)(v64 + 176);
                if ( v64 != *(_QWORD *)(v49 + 40) )
                {
                  if ( (*(_DWORD *)(v49 + 4) & 0x100000) != 0 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, -1073741129, 2818687);
                    v60 = -1073741129;
                  }
                  else
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, -1073741128, 2818689);
                    v60 = -1073741128;
                  }
                  goto LABEL_83;
                }
                v26 = *(_QWORD *)&v88[0];
                v24 = v71;
              }
LABEL_40:
              if ( !v24 )
                goto LABEL_84;
              v30 = *(_QWORD *)(v18 + 32);
              if ( v26 < v30 )
                break;
              v29 = v68;
              if ( v68 != 8 )
                goto LABEL_70;
            }
            v31 = v30 - v26;
            *(_QWORD *)Length = v31;
            v76 = v31;
            if ( v31 > 0x40000 - (v88[0] & 0x3FFFF) )
            {
              LODWORD(v31) = 0x40000 - (v88[0] & 0x3FFFF);
              *(_QWORD *)Length = (unsigned int)v31;
              v76 = (unsigned int)v31;
            }
            FileOffset.QuadPart = v26 - *(_QWORD *)(v69 + 1960);
            NtfsPerformPrefetch(*(PFILE_OBJECT *)(v18 + 264), FileOffset.QuadPart, v31);
            CcMapData(*(PFILE_OBJECT *)(v18 + 264), &FileOffset, Length[0], 1u, &v81, &Src);
            v78 = FileOffset;
            v79 = Length[0];
            LODWORD(v32) = (_DWORD)Src;
            v80 = Src;
            LODWORD(v26) = v88[0];
            while ( (unsigned __int8)NtfsValidateUsnPage(
                                       (unsigned int)v32 & 0xFFFFF000,
                                       (unsigned int)v26 & 0xFFFFF000,
                                       (unsigned int)v88,
                                       *(_QWORD *)(v18 + 32),
                                       (__int64)v66,
                                       (__int64)&v84) )
            {
              if ( !v66[0] )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2818782);
                v60 = -1073741811;
                goto LABEL_83;
              }
              v33 = WORD5(v88[2]);
              v26 = *(_QWORD *)&v88[0];
              v34 = (unsigned int *)Src;
              v35 = v84;
              v85 = v84;
              while ( v26 < v35 )
              {
                v36 = *v34;
                v75 = v36;
                v67 = v36;
                v37 = v34[10];
                if ( (v37 & DWORD2(v88[0])) != 0 && (!HIDWORD(v88[0]) || v37 < 0) )
                {
                  v38 = *((_WORD *)v34 + 2);
                  if ( (unsigned __int16)(v38 - 2) <= 2u && v33 >= v38 )
                  {
                    if ( (unsigned int)v36 > v24
                      || v33 >= 3u && v38 == 2 && ((*((unsigned __int16 *)v34 + 28) + 83) & 0xFFFFFFF8) > v24 )
                    {
                      v24 = 0;
                      v71 = 0;
LABEL_66:
                      if ( v81 )
                      {
                        CcUnpinData(v81);
                        v81 = 0LL;
                        v26 = *(_QWORD *)&v88[0];
                      }
                      goto LABEL_40;
                    }
                    if ( v33 >= 3u && v38 == 2 )
                    {
                      v67 = (*((unsigned __int16 *)v34 + 28) + 83) & 0xFFFFFFF8;
                      v39 = v74;
                      *(_DWORD *)v74 = v67;
                      v39[1] = 3;
                      *((_QWORD *)v39 + 1) = *((_QWORD *)Src + 1);
                      *((_QWORD *)v39 + 2) = 0LL;
                      *((_QWORD *)v39 + 3) = *((_QWORD *)Src + 2);
                      *((_QWORD *)v39 + 4) = 0LL;
                      memmove(v39 + 10, (char *)Src + 24, (unsigned int)(*(_DWORD *)Src - 24));
                      v40 = (char *)v74;
                      *((_WORD *)v74 + 37) = 76;
                    }
                    else
                    {
                      memmove(v74, v34, v36);
                      v40 = (char *)v74;
                    }
                    v24 -= v67;
                    v71 = v24;
                    v68 += v67;
                    v74 = &v40[v67];
                    v33 = WORD5(v88[2]);
                    v26 = *(_QWORD *)&v88[0];
                    v34 = (unsigned int *)Src;
                    v35 = v85;
                    LODWORD(v36) = v75;
                  }
                }
                v26 += (unsigned int)v36;
                *(_QWORD *)&v88[0] = v26;
                v34 = (unsigned int *)((char *)v34 + (unsigned int)v36);
                Src = v34;
                *(_QWORD *)Length -= (unsigned int)v36;
                v76 = *(_QWORD *)Length;
              }
              if ( v24 )
              {
                v41 = -(int)v35 & 0xFFF;
                if ( v41 > *(__int64 *)Length )
                  v41 = Length[0];
                v32 = (char *)v34 + v41;
                Src = v32;
                v26 += v41;
                *(_QWORD *)&v88[0] = v26;
                *(_QWORD *)Length -= v41;
                v76 = *(_QWORD *)Length;
                if ( *(_QWORD *)Length )
                  continue;
              }
              goto LABEL_66;
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741762, 2818772);
            v60 = -1073741762;
LABEL_83:
            v18 = v64;
LABEL_163:
            if ( v81 )
            {
              CcUnpinData(v81);
              v81 = 0LL;
            }
            if ( v62 )
            {
              if ( *(_WORD *)v18 == 1794 )
                v53 = (struct _ERESOURCE *)(*(_QWORD *)(v18 + 96) + 64LL);
              else
                v53 = *(struct _ERESOURCE **)(v18 + 8);
              ExReleaseResourceLite(v53);
            }
            if ( v63 )
              _InterlockedDecrement((volatile signed __int32 *)(v18 + 196));
            if ( v61 )
              ExReleaseResourceLite((PERESOURCE)(v69 + 2176));
            *(_DWORD *)(a1 + 8) &= ~v73;
            v54 = 0LL;
            if ( a2 == *(_QWORD *)(a1 + 72) )
              v54 = a1;
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v55 = v60 < 0;
              if ( !v60 )
                goto LABEL_177;
              NtfsStatusTraceAndDebugInternal(v54, v60, 2818986);
            }
            v55 = v60 < 0;
LABEL_177:
            v56 = !v55;
            if ( v60 == 259 || !a2 )
              v28 = 0;
            v57 = 0LL;
            if ( v60 != 259 )
              v57 = a2;
            if ( a2 == *(_QWORD *)(a1 + 72) )
              v7 = a1;
            NtfsExtendedCompleteRequestInternal(v7, v57, v60, v28, v56);
            return (unsigned int)v60;
          }
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v52 = 2818546;
            goto LABEL_162;
          }
LABEL_100:
          v60 = -1073741811;
LABEL_101:
          v28 = 1;
          goto LABEL_83;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_100;
        v52 = 2818487;
      }
LABEL_162:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v52);
      goto LABEL_100;
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741790, 2818311);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 2818312);
  return 3221225506LL;
}
