/*
 * XREFs of sub_1C001DFC0 @ 0x1C001DFC0
 * Callers:
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C0014DB0 @ 0x1C0014DB0 (sub_1C0014DB0.c)
 *     sub_1C003CF24 @ 0x1C003CF24 (sub_1C003CF24.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0040630 @ 0x1C0040630 (sub_1C0040630.c)
 *     sub_1C00426C4 @ 0x1C00426C4 (sub_1C00426C4.c)
 */

__int64 __fastcall sub_1C001DFC0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _SLIST_ENTRY *a4,
        _SLIST_ENTRY *a5,
        int a6,
        _SLIST_ENTRY *a7,
        __int64 a8)
{
  __int64 v8; // r13
  char v9; // cl
  PSLIST_ENTRY v11; // rsi
  ULONG_PTR v12; // r15
  void *v13; // r8
  PMDL v14; // rdx
  ULONG_PTR v15; // rax
  ULONG_PTR v16; // r12
  ULONG_PTR v17; // r12
  __int64 v18; // r10
  int v19; // r9d
  PSLIST_ENTRY v20; // r11
  __int64 v21; // rcx
  unsigned int v22; // r8d
  char *v23; // r11
  unsigned int v24; // edx
  unsigned int v25; // ecx
  __int64 v26; // r9
  int v27; // edx
  bool v28; // zf
  unsigned int v29; // r8d
  int v30; // edx
  int v31; // eax
  unsigned int v32; // r12d
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned int v36; // ecx
  __int64 v37; // rax
  _SLIST_ENTRY *v38; // rax
  ULONG_PTR v39; // rdx
  unsigned int v40; // r8d
  unsigned int v41; // ecx
  __int64 v42; // r13
  ULONG_PTR v43; // r13
  __int64 v44; // r13
  __int64 v45; // rdx
  __int64 v46; // rcx
  _SLIST_ENTRY *v47; // rdx
  ULONG_PTR v48; // rax
  KIRQL v49; // dl
  _DWORD *v50; // r8
  _QWORD *v51; // rax
  _QWORD *v52; // r8
  ULONG_PTR v53; // rdx
  int v54; // ecx
  __int64 v55; // rdx
  signed __int32 v56; // eax
  __int64 v57; // rcx
  _QWORD *v58; // rcx
  unsigned int v59; // edi
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // r8
  _SLIST_ENTRY *v63; // rcx
  _SLIST_ENTRY *v64; // rdx
  char *v65; // rcx
  unsigned int v66; // eax
  __int64 v67; // rdx
  _SLIST_ENTRY *v68; // rax
  struct _MDL *v69; // r15
  unsigned int v70; // r14d
  _QWORD *v71; // rbx
  _SLIST_ENTRY **p_Next; // rax
  __int64 v73; // rdi
  __int64 v75; // rdx
  __int64 (__fastcall *v76)(__int64, __int64, __int64, __int64); // rax
  __int64 v77; // r8
  __int64 v78; // rcx
  ULONG_PTR v79; // r9
  __int64 v80; // rcx
  void *v81; // rcx
  PVOID v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  PVOID PoolWithTag; // rax
  __int64 v86; // rdx
  struct _MDL *v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rcx
  void *v92; // rax
  __int64 v93; // rcx
  int v94; // eax
  __int64 v95; // rax
  int v96; // r8d
  int v97; // ecx
  unsigned int v98; // eax
  bool v99; // cl
  unsigned int v100; // eax
  char v101; // bl
  char v102; // r13
  __int64 v103; // r10
  struct _MDL *v104; // r8
  int Next; // ecx
  char v106; // cl
  char v107; // bl
  unsigned int v108; // eax
  unsigned int v109; // eax
  KSPIN_LOCK *v110; // rcx
  KSPIN_LOCK *v111; // rax
  KIRQL v112; // r8
  KSPIN_LOCK *v113; // rcx
  KSPIN_LOCK v114; // rdx
  size_t v115; // r8
  const void *v116; // rdx
  void *v117; // rcx
  char *v118; // rax
  PVOID ContiguousNodeMemory; // rax
  struct _MDL *v120; // rax
  _QWORD *v121; // rdx
  _SLIST_ENTRY ***v122; // rcx
  unsigned int v123; // ecx
  struct _MDL *v124; // rcx
  void *v125; // rcx
  _SLIST_ENTRY *v126; // rax
  __int64 v127; // rcx
  __int64 v128; // rax
  _SLIST_ENTRY *v129; // rax
  __int64 v130; // rcx
  signed __int32 v131; // eax
  __int64 v132; // rcx
  unsigned int v133; // eax
  _SLIST_ENTRY *v134; // rdi
  __int64 i; // rcx
  __int64 v136; // r9
  __int64 v137; // rcx
  __int64 v138; // rax
  __int64 v139; // rax
  _SLIST_ENTRY *v140; // rdx
  _SLIST_ENTRY *v141; // rcx
  struct _MDL *v142; // rcx
  void *v143; // rcx
  char v144; // [rsp+48h] [rbp-C0h]
  unsigned int v145; // [rsp+4Ch] [rbp-BCh]
  unsigned int v146; // [rsp+4Ch] [rbp-BCh]
  unsigned int v147; // [rsp+4Ch] [rbp-BCh]
  char NumberOfBytesa; // [rsp+50h] [rbp-B8h]
  ULONG NumberOfBytes; // [rsp+50h] [rbp-B8h]
  unsigned int NumberOfBytes_4; // [rsp+54h] [rbp-B4h]
  int NumberOfBytes_4b; // [rsp+54h] [rbp-B4h]
  unsigned int NumberOfBytes_4a; // [rsp+54h] [rbp-B4h]
  unsigned int _Size; // [rsp+58h] [rbp-B0h]
  char _Size_4; // [rsp+5Ch] [rbp-ACh]
  unsigned int _Size_4a; // [rsp+5Ch] [rbp-ACh]
  PVOID _Dst; // [rsp+60h] [rbp-A8h]
  char v157; // [rsp+68h] [rbp-A0h]
  unsigned int v158; // [rsp+6Ch] [rbp-9Ch]
  int v159; // [rsp+70h] [rbp-98h]
  PMDL Mdl; // [rsp+78h] [rbp-90h]
  int v161; // [rsp+80h] [rbp-88h]
  KSPIN_LOCK *v162; // [rsp+80h] [rbp-88h]
  void *v163; // [rsp+80h] [rbp-88h]
  unsigned int P; // [rsp+88h] [rbp-80h]
  char Pa; // [rsp+88h] [rbp-80h]
  char *Pb; // [rsp+88h] [rbp-80h]
  unsigned int v167; // [rsp+90h] [rbp-78h]
  int v168; // [rsp+94h] [rbp-74h]
  unsigned int v169; // [rsp+98h] [rbp-70h]
  unsigned int v170; // [rsp+98h] [rbp-70h]
  ULONG_PTR v171; // [rsp+A0h] [rbp-68h]
  int v172; // [rsp+A8h] [rbp-60h]
  _SLIST_ENTRY *v173; // [rsp+B0h] [rbp-58h]
  char *v174; // [rsp+B8h] [rbp-50h]
  __int64 v175; // [rsp+C0h] [rbp-48h]
  _SLIST_ENTRY *v176; // [rsp+C8h] [rbp-40h] BYREF
  _SLIST_ENTRY ***v177; // [rsp+D0h] [rbp-38h]
  void *_Src; // [rsp+D8h] [rbp-30h]
  ULONG_PTR v179; // [rsp+E0h] [rbp-28h]
  struct _MDL *v180; // [rsp+E8h] [rbp-20h]
  _QWORD *v181; // [rsp+F0h] [rbp-18h]
  int v182; // [rsp+F8h] [rbp-10h] BYREF
  KIRQL v184; // [rsp+148h] [rbp+40h]

  v8 = a1;
  v9 = 0;
  _Src = 0LL;
  v144 = 0;
  v11 = 0LL;
  _Dst = 0LL;
  v12 = *(_QWORD *)(v8 + 64);
  v13 = 0LL;
  v14 = 0LL;
  Mdl = 0LL;
  v145 = 0;
  v168 = 0;
  if ( *(_DWORD *)v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x4F444648uLL, 0LL);
  v15 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)v15 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, v15, 0x48706950uLL, 0LL);
  v16 = *(_QWORD *)(v15 + 24);
  if ( *(_DWORD *)(v16 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v16, 0x66725045uLL, 0LL);
  v17 = *(_QWORD *)(v16 + 24);
  v171 = v17;
  if ( *(_DWORD *)(v17 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v17, 0x50456368uLL, 0LL);
  v18 = *(_QWORD *)(v12 + 2144);
  v19 = 0;
  v20 = 0LL;
  v175 = v18;
  v173 = 0LL;
  v159 = 0;
  v179 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 104LL);
  v177 = (_SLIST_ENTRY ***)&v176;
  v176 = (_SLIST_ENTRY *)&v176;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v21 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v21 = 1768059509;
    *(_QWORD *)(v21 + 8) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v21 + 16) = *(unsigned int *)(a2 + 36);
    *(_QWORD *)(v21 + 24) = *(unsigned int *)(a2 + 32);
    v9 = 0;
  }
  if ( *(_BYTE *)(v12 + 5776) && *(_DWORD *)(a2 + 36) )
  {
    v80 = *(_QWORD *)(a2 + 48);
    if ( (*(_BYTE *)(v80 + 10) & 5) != 0 )
    {
      v81 = *(void **)(v80 + 24);
      _Src = v81;
    }
    else
    {
      v82 = MmMapLockedPagesSpecifyCache((PMDL)v80, 0, MmCached, 0LL, 0, dword_1C004A67C | 0x40000010u);
      v18 = v175;
      v20 = 0LL;
      v81 = v82;
      _Src = v82;
      v19 = 0;
      v13 = 0LL;
      v14 = 0LL;
    }
    if ( !v81 )
    {
      v83 = *(_QWORD *)(v8 + 64);
      if ( !*(_QWORD *)(v83 + 40) )
      {
LABEL_100:
        v70 = -1073737728;
        v69 = 0LL;
        goto LABEL_74;
      }
      v84 = *(_QWORD *)(v83 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v83 + 24)) & *(_DWORD *)(v83 + 32));
      *(_DWORD *)v84 = 828602484;
LABEL_99:
      *(_QWORD *)(v84 + 8) = a2;
      *(_QWORD *)(v84 + 16) = *(unsigned int *)(a2 + 36);
      *(_QWORD *)(v84 + 24) = 0LL;
      goto LABEL_100;
    }
    if ( ((unsigned __int8)v81 & 0x1F) == 0 || (*(_DWORD *)(v17 + 32) & 2) != 0 || !*(_DWORD *)(v17 + 444) )
      goto LABEL_107;
    if ( (((((unsigned __int16)*(_DWORD *)(a2 + 36) - 1) & 0xFFF) + ((unsigned __int16)v81 & 0xFFFu)) >> 12)
       + ((unsigned int)(*(_DWORD *)(a2 + 36) - 1) >> 12)
       + 1 < 2
      && ((unsigned __int8)_Src & 7) == 0 )
    {
      v14 = 0LL;
LABEL_107:
      v9 = 0;
      goto LABEL_8;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned int *)(a2 + 36), 0x70627375u);
    _Dst = PoolWithTag;
    v13 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v86 = *(_QWORD *)(v8 + 64);
      if ( !*(_QWORD *)(v86 + 40) )
        goto LABEL_100;
      v84 = *(_QWORD *)(v86 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v86 + 24)) & *(_DWORD *)(v86 + 32));
      *(_DWORD *)v84 = 845379700;
      goto LABEL_99;
    }
    v87 = IoAllocateMdl(PoolWithTag, *(_DWORD *)(a2 + 36), 0, 0, 0LL);
    Mdl = v87;
    if ( !v87 )
    {
      v88 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v88 + 40) )
      {
        v89 = *(_QWORD *)(v88 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v88 + 24)) & *(_DWORD *)(v88 + 32));
        *(_DWORD *)v89 = 862156916;
        *(_QWORD *)(v89 + 8) = a2;
        *(_QWORD *)(v89 + 16) = *(unsigned int *)(a2 + 36);
        *(_QWORD *)(v89 + 24) = 0LL;
      }
      goto LABEL_114;
    }
    MmBuildMdlForNonPagedPool(v87);
    if ( *(_DWORD *)(v17 + 448) == 1 || *(_DWORD *)(v17 + 444) == 1 )
    {
      v90 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v90 + 40) )
      {
        v91 = *(_QWORD *)(v90 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v90 + 24)) & *(_DWORD *)(v90 + 32));
        *(_DWORD *)v91 = 878934132;
        *(_QWORD *)(v91 + 8) = a2;
        *(_QWORD *)(v91 + 16) = *(unsigned int *)(a2 + 36);
        v92 = _Src;
        *(_QWORD *)(v91 + 24) = _Src;
      }
      else
      {
        v92 = _Src;
      }
      memmove(_Dst, v92, *(unsigned int *)(a2 + 36));
    }
    v18 = v175;
    v9 = 1;
    v14 = Mdl;
    v20 = 0LL;
    v144 = 1;
    v19 = 0;
  }
LABEL_8:
  v22 = *(_DWORD *)(a2 + 36);
  v169 = v22;
  if ( !v22 || !*(_DWORD *)(v12 + 2152) )
  {
    v29 = 0;
    v172 = 0;
    v27 = 0;
LABEL_20:
    v30 = 152 * v27;
    P = 24 * v29 + 952;
    NumberOfBytes_4 = v30;
    if ( *(_WORD *)(a2 + 2) == 10 )
      v31 = 56 * *(_DWORD *)(a2 + 132) + 72;
    else
      v31 = 0;
    v161 = v31;
    v32 = 24 * v29 + 952 + v31 + v30;
    v33 = *(_QWORD *)(v8 + 64);
    if ( *(_QWORD *)(v33 + 40) )
    {
      v34 = *(_QWORD *)(v33 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
      *(_DWORD *)v34 = 1935888980;
      v35 = *(unsigned int *)(*(_QWORD *)(v12 + 1096) + 80LL);
      *(_QWORD *)(v34 + 16) = v32;
      *(_QWORD *)(v34 + 24) = v29;
      *(_QWORD *)(v34 + 8) = v35;
    }
    if ( !v19 )
    {
      v39 = v171;
      goto LABEL_32;
    }
    v36 = v19 + 16;
    v146 = v19 + 16;
    if ( (unsigned int)(v19 + 16) < 0x1000 )
    {
      v175 = v36;
      v37 = qword_1C004A540[(unsigned __int64)v36 >> 9];
      v180 = (struct _MDL *)v37;
      if ( v37 )
      {
        ++*(_DWORD *)(v37 + 36);
        v179 = v37 + 16;
        v20 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v37 + 16));
        if ( v20
          || (v79 = v179,
              ++*(_DWORD *)(v179 + 24),
              (v20 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, ULONG_PTR))(v79 + 48))(
                                     *(unsigned int *)(v79 + 36),
                                     *(unsigned int *)(v79 + 44),
                                     *(unsigned int *)(v79 + 40),
                                     v79)) != 0LL) )
        {
          v38 = (_SLIST_ENTRY *)v180;
          _InterlockedIncrement((volatile signed __int32 *)&v180->Next + 1);
          v20->Next = v38;
          goto LABEL_29;
        }
        v36 = v146;
      }
    }
    v175 = v36;
    v126 = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)512, v36, 0x70627375u);
    v173 = v126;
    v20 = v126;
    if ( !v126 )
    {
LABEL_30:
      if ( v20 )
      {
        v39 = v171;
        goto LABEL_32;
      }
      if ( (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
      {
        v39 = v171;
        v127 = *(_QWORD *)(v171 + 696);
        if ( !v127
          || *(_DWORD *)(a2 + 36) > *(_DWORD *)v127
          || _InterlockedCompareExchange((volatile signed __int32 *)(v127 + 48), 1, 0) )
        {
          v20 = 0LL;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(v171 + 696) + 72LL) = KeGetCurrentThread();
          v128 = *(_QWORD *)(v171 + 696);
          v20 = *(PSLIST_ENTRY *)(v128 + 56);
          v159 = *(_DWORD *)(v128 + 64);
        }
        v173 = v20;
        if ( !v20 )
        {
          v70 = -1073737728;
          goto LABEL_244;
        }
LABEL_32:
        v40 = v32 + *(_DWORD *)(*(_QWORD *)(v12 + 1096) + 80LL);
        v170 = v40;
        if ( v40 < v32 )
        {
          v70 = -2147482880;
          goto LABEL_234;
        }
        if ( !v40 )
          goto LABEL_201;
        v41 = v40 + 16;
        v147 = v40 + 16;
        if ( v40 + 16 < 0x1000 )
        {
          v179 = v41;
          v42 = qword_1C004A540[(unsigned __int64)v41 >> 9];
          if ( v42 )
          {
            ++*(_DWORD *)(v42 + 36);
            v11 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v42 + 16));
            if ( v11
              || (v75 = *(unsigned int *)(v42 + 60),
                  v76 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v42 + 64),
                  v77 = *(unsigned int *)(v42 + 56),
                  v78 = *(unsigned int *)(v42 + 52),
                  ++*(_DWORD *)(v42 + 40),
                  (v11 = (PSLIST_ENTRY)v76(v78, v75, v77, v42 + 16)) != 0LL) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v42 + 4));
              v11->Next = (_SLIST_ENTRY *)v42;
              v43 = v179;
              goto LABEL_38;
            }
            v41 = v147;
          }
        }
        v43 = v41;
        v129 = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)512, v41, 0x70627375u);
        v11 = v129;
        if ( !v129 )
          goto LABEL_39;
        v129->Next = 0LL;
LABEL_38:
        *((_DWORD *)&v11->Next + 2) = v147;
        v11 = (PSLIST_ENTRY)((char *)v11 + 12);
        sub_1C0023700(v11, 0LL, v43 - 16);
LABEL_39:
        if ( v11 )
        {
LABEL_40:
          v44 = a1;
          v45 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v45 + 40) )
          {
            v46 = *(_QWORD *)(v45 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
            v47 = a4;
            *(_DWORD *)v46 = 1381264481;
            *(_QWORD *)(v46 + 8) = v11;
            *(_QWORD *)(v46 + 16) = a2;
            *(_QWORD *)(v46 + 24) = a4;
          }
          else
          {
            v47 = a4;
          }
          HIDWORD(v11[8].Next) = a6;
          v11[16].Next = (_SLIST_ENTRY *)a3;
          v11[14].Next = a5;
          LODWORD(v11[3].Next) = 1131967060;
          *(_SLIST_ENTRY **)((char *)&v11[6].Next + 12) = 0LL;
          v11[13].Next = v47;
          *((_QWORD *)&v11[14].Next + 1) = a2;
          v11[27].Next = v11;
          *((_DWORD *)&v11[12].Next + 2) = -1;
          *((_QWORD *)&v11[18].Next + 1) = 0LL;
          v11[19].Next = 0LL;
          *((_QWORD *)&v11[16].Next + 1) = 0LL;
          v11[17].Next = 0LL;
          *((_QWORD *)&v11[17].Next + 1) = 0LL;
          v11[18].Next = 0LL;
          v11[30].Next = 0LL;
          *((_QWORD *)&v11[30].Next + 1) = 0LL;
          v11[31].Next = 0LL;
          *((_QWORD *)&v11[31].Next + 1) = 0LL;
          v11->Next = 0LL;
          *((_QWORD *)&v11->Next + 1) = 0LL;
          *((_QWORD *)&v11[20].Next + 1) = 0LL;
          v11[21].Next = 0LL;
          v11[1].Next = 0LL;
          *((_QWORD *)&v11[1].Next + 1) = 0LL;
          v11[2].Next = 0LL;
          *((_QWORD *)&v11[2].Next + 1) = 0LL;
          *((_QWORD *)&v11[19].Next + 1) = 0LL;
          v11[20].Next = 0LL;
          v48 = *(_QWORD *)(a1 + 64);
          v179 = v48;
          if ( *(_DWORD *)v48 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, v48, 0x4F444648uLL, 0LL);
          v49 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v48 + 4608));
          v184 = v49;
          *(_DWORD *)(v179 + 4616) = 1;
          v50 = *(_DWORD **)(v44 + 64);
          if ( *v50 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v50, 0x4F444648uLL, 0LL);
          if ( v11 == (PSLIST_ENTRY)-440LL )
          {
            v59 = -1073741811;
          }
          else
          {
            *((_QWORD *)&v11[27].Next + 1) = 0LL;
            v51 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x70627375u);
            v52 = v51;
            if ( v51 )
            {
              *v51 = 0LL;
              v51[1] = 0LL;
              v51[2] = 0LL;
              v51[3] = 0LL;
              v51[4] = 0LL;
              v51[5] = 0LL;
              v51[6] = 0LL;
            }
            else
            {
              v52 = (_QWORD *)(v171 + 640);
            }
            v53 = *(_QWORD *)(v44 + 64);
            v181 = v52;
            if ( *(_DWORD *)v53 != 1329874504 )
              KeBugCheckEx(0xFEu, 6uLL, v53, 0x4F444648uLL, 0LL);
            v54 = *(_DWORD *)(v171 + 96);
            if ( ((v54 - 2) & 0xFFFFFFFA) != 0 || v54 == 6 )
            {
              if ( v52 == (_QWORD *)(v171 + 640) )
              {
                if ( *(_QWORD *)(v53 + 40) )
                {
                  v131 = _InterlockedDecrement((volatile signed __int32 *)(v53 + 24));
                  v52 = v181;
                  v132 = *(_QWORD *)(v53 + 40) + 32LL * ((unsigned int)v131 & *(_DWORD *)(v53 + 32));
                  *(_DWORD *)v132 = 726823013;
                  *(_QWORD *)(v132 + 8) = v171;
                  *(_QWORD *)(v132 + 16) = 0LL;
                  *(_QWORD *)(v132 + 24) = v11;
                }
                ++*(_DWORD *)(v171 + 552);
              }
              else
              {
                v52[3] = v171;
                *((_DWORD *)v52 + 4) = 1718767685;
                v52[4] = v11;
                *((_DWORD *)v52 + 10) = 1920225349;
                v52 = v181;
                v181[6] = KeGetCurrentThread();
                v55 = *(_QWORD *)(v44 + 64);
                if ( *(_QWORD *)(v55 + 40) )
                {
                  v56 = _InterlockedDecrement((volatile signed __int32 *)(v55 + 24));
                  v52 = v181;
                  v57 = *(_QWORD *)(v55 + 40) + 32LL * ((unsigned int)v56 & *(_DWORD *)(v55 + 32));
                  *(_DWORD *)v57 = 728920165;
                  *(_QWORD *)(v57 + 8) = v171;
                  *(_QWORD *)(v57 + 16) = v52;
                  *(_QWORD *)(v57 + 24) = v11;
                }
                v58 = *(_QWORD **)(v171 + 520);
                if ( *v58 != v171 + 512 )
                  __fastfail(3u);
                *v52 = v171 + 512;
                v52[1] = v58;
                *v58 = v52;
                *(_QWORD *)(v171 + 520) = v52;
              }
              v59 = 0;
              *((_QWORD *)&v11[27].Next + 1) = v52;
            }
            else
            {
              v59 = -1073741810;
              if ( v52 != (_QWORD *)(v171 + 640) )
                ExFreePoolWithTag(v52, 0x70627375u);
            }
            v49 = v184;
          }
          v60 = *(_QWORD *)(v44 + 64);
          if ( *(_DWORD *)v60 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v44 + 64), 0x4F444648uLL, 0LL);
          *(_DWORD *)(v60 + 4616) = 0;
          KeReleaseSpinLock((PKSPIN_LOCK)(v60 + 4608), v49);
          if ( (v59 & 0xC0000000) != 0xC0000000 )
          {
            *((_DWORD *)&v11[7].Next + 2) = v32;
            v63 = v11 + 26;
            v11[28].Next = (PSLIST_ENTRY)((char *)v11 + v32);
            *((_QWORD *)&v11[25].Next + 1) = v11 + 25;
            v11[25].Next = v11 + 25;
            *((_QWORD *)&v11[26].Next + 1) = v11 + 26;
            v11[26].Next = v11 + 26;
            v64 = v176;
            if ( v176 == (_SLIST_ENTRY *)&v176 )
            {
              *((_QWORD *)&v11[26].Next + 1) = v11 + 26;
              v63->Next = v63;
            }
            else
            {
              v63->Next = v176;
              *((_QWORD *)&v11[26].Next + 1) = v177;
              *((_QWORD *)&v64->Next + 1) = v63;
              **((_QWORD **)&v11[26].Next + 1) = v11 + 26;
              v177 = (_SLIST_ENTRY ***)&v176;
              v176 = (_SLIST_ENTRY *)&v176;
            }
            LODWORD(v11[35].Next) = v172;
            v65 = (char *)v11 + P;
            HIDWORD(v11[35].Next) = v172;
            if ( NumberOfBytes_4 )
              *((_QWORD *)&v11[35].Next + 1) = v65;
            if ( v161 )
            {
              v11[32].Next = (_SLIST_ENTRY *)&v65[NumberOfBytes_4];
              *((_DWORD *)&v11[32].Next + 2) = *(unsigned __int8 *)(v171 + 430);
            }
            else
            {
              v11[32].Next = 0LL;
              *((_DWORD *)&v11[32].Next + 2) = 0;
            }
            v66 = v32 + *(_DWORD *)(*(_QWORD *)(v12 + 1096) + 80LL);
            *((_DWORD *)&v11[57].Next + 2) = 0;
            HIDWORD(v11[7].Next) = v66;
            LODWORD(v11[8].Next) = 0;
            if ( a3 )
            {
              v67 = 16LL;
              *((_WORD *)&v11[32].Next + 6) = *(_WORD *)(a3 + 140);
              *((_WORD *)&v11[32].Next + 7) = *(_WORD *)(a3 + 142);
              v68 = v11 + 33;
              do
              {
                LOWORD(v68->Next) = *(_WORD *)((char *)&v68[-17] + a3 - (_QWORD)v11 - 8);
                v68 = (_SLIST_ENTRY *)((char *)v68 + 2);
                --v67;
              }
              while ( v67 );
            }
            else
            {
              *((_DWORD *)&v11[32].Next + 3) = -1;
              v134 = v11 + 33;
              for ( i = 16LL; i; --i )
              {
                LOWORD(v134->Next) = 63;
                v134 = (_SLIST_ENTRY *)((char *)v134 + 2);
              }
            }
            if ( v161 )
              _InterlockedOr((volatile signed __int32 *)&v11[6].Next + 3, 0x20u);
            if ( a7 )
            {
              _InterlockedOr((volatile signed __int32 *)&v11[6].Next + 3, 0x4000u);
              v11[15].Next = a7;
              *((_QWORD *)&v11[15].Next + 1) = a8;
            }
            _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x20u);
            if ( v144 )
            {
              v13 = 0LL;
              v11[6].Next = (_SLIST_ENTRY *)_Src;
              v69 = 0LL;
              *((_QWORD *)&v11[4].Next + 1) = _Dst;
              v11[5].Next = (_SLIST_ENTRY *)Mdl;
              BYTE5(v11[4].Next) = 1;
              _Dst = 0LL;
            }
            else
            {
              v13 = _Dst;
              v69 = Mdl;
            }
            v11[55].Next = v173;
            *((_DWORD *)&v11[55].Next + 2) = v159;
            *(_QWORD *)(a2 + 72) = 0xDEADF00DDEADF00DuLL;
            *(_QWORD *)(a2 + 64) = v11;
            v70 = 0;
            goto LABEL_74;
          }
          v133 = sub_1C0040630(v59, v61, v62);
          v39 = v171;
          v70 = v133;
          v20 = v173;
LABEL_234:
          if ( v20 )
          {
            v138 = *(_QWORD *)(v39 + 696);
            if ( v138 && *(PSLIST_ENTRY *)(v138 + 56) == v20 )
            {
              *(_DWORD *)(v138 + 48) = 0;
            }
            else
            {
              sub_1C00426C4(v20);
              v39 = v171;
            }
          }
          if ( v11 )
          {
            v139 = *(_QWORD *)(v39 + 696);
            if ( v139 && *(PSLIST_ENTRY *)(v139 + 32) == v11 )
              *(_DWORD *)(v139 + 24) = 0;
            else
              sub_1C00426C4(v11);
          }
          goto LABEL_244;
        }
        v8 = a1;
        v40 = v170;
        v20 = v173;
LABEL_201:
        v39 = v171;
        if ( (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
        {
          v130 = *(_QWORD *)(v171 + 696);
          if ( !v130
            || v40 > *(_DWORD *)(v130 + 28)
            || _InterlockedCompareExchange((volatile signed __int32 *)(v130 + 24), 1, 0) )
          {
            v11 = 0LL;
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(v171 + 696) + 40LL) = KeGetCurrentThread();
            sub_1C0023700(
              *(_QWORD *)(*(_QWORD *)(v171 + 696) + 32LL),
              0LL,
              *(unsigned int *)(*(_QWORD *)(v171 + 696) + 28LL));
            v39 = v171;
            v40 = v170;
            v20 = v173;
            v11 = *(PSLIST_ENTRY *)(*(_QWORD *)(v171 + 696) + 32LL);
          }
          if ( v11 )
            goto LABEL_40;
        }
        else
        {
          v11 = 0LL;
        }
        v136 = *(_QWORD *)(v8 + 64);
        v70 = -1073737728;
        if ( *(_QWORD *)(v136 + 40) )
        {
          v137 = *(_QWORD *)(v136 + 40)
               + 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v136 + 24)) & *(_DWORD *)(v136 + 32));
          *(_DWORD *)v137 = 1381265262;
          *(_QWORD *)(v137 + 8) = v40;
          *(_QWORD *)(v137 + 16) = *(_QWORD *)(v39 + 696);
          *(_QWORD *)(v137 + 24) = 0LL;
        }
        goto LABEL_234;
      }
LABEL_114:
      v70 = -1073737728;
      goto LABEL_244;
    }
    v126->Next = 0LL;
LABEL_29:
    *((_DWORD *)&v20->Next + 2) = v146;
    v173 = (_SLIST_ENTRY *)((char *)&v20->Next + 12);
    sub_1C0023700((char *)&v20->Next + 12, 0LL, v175 - 16);
    v20 = v173;
    goto LABEL_30;
  }
  if ( v9 )
    v23 = (char *)v14->StartVa + v14->ByteOffset;
  else
    v23 = (char *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) + *(unsigned int *)(*(_QWORD *)(a2 + 48) + 44LL));
  v174 = v23;
  v172 = 0;
  v24 = (((((_WORD)v22 - 1) & 0xFFF) + ((unsigned __int16)v23 & 0xFFFu)) >> 12) + ((v22 - 1) >> 12) + 1;
  _Size = v24;
  if ( !*(_BYTE *)(v12 + 5776) || *(_DWORD *)(v17 + 444) )
  {
    v25 = 0;
  }
  else
  {
    v24 = 0;
    v23 = (char *)_Src;
    v174 = (char *)_Src;
    _Size = 0;
    if ( *(_DWORD *)(v17 + 432) == 2 )
    {
      v24 = 0;
      v25 = 7u / *(unsigned __int8 *)(v17 + 430) + 1;
      v168 = v25;
    }
    else
    {
      v25 = 1;
      v168 = 1;
    }
  }
  while ( 1 )
  {
    v26 = (*(_DWORD *)(v12 + 2152) << 12) - ((unsigned __int16)v23 & 0xFFFu);
    v167 = v26;
    if ( (unsigned int)v26 > v22 )
    {
      v26 = v22;
      v167 = v22;
    }
    if ( *(_BYTE *)(v12 + 5776) && !*(_DWORD *)(v17 + 444) )
      break;
LABEL_17:
    if ( ((int (__fastcall *)(__int64, _QWORD, char *, __int64, int *, _QWORD))v179)(v18, 0LL, v23, v26, &v182, 0LL) < 0 )
    {
      v70 = -2147482880;
      goto LABEL_244;
    }
    v27 = v172 + 1;
    v19 = v182 + v159;
    v23 = &v174[v167];
    v28 = v169 == v167;
    v22 = v169 - v167;
    v159 += v182;
    v169 -= v167;
    ++v172;
    v174 = v23;
    if ( v28 )
    {
      v29 = _Size;
      v20 = 0LL;
      goto LABEL_20;
    }
    v24 = _Size;
    v18 = v175;
    v25 = v168;
  }
  v93 = v145 + v25;
  v158 = v93;
  if ( (unsigned int)v93 < *(_DWORD *)(a2 + 132) )
  {
    _mm_lfence();
    v94 = *(_DWORD *)(a2 + 12 * v93 + 140);
  }
  else
  {
    v158 = *(_DWORD *)(a2 + 132);
    v94 = *(_DWORD *)(a2 + 36);
  }
  NumberOfBytes_4b = v94;
  v95 = v145 + 2LL * v145 + 35;
  v96 = (unsigned __int16)v23 & 0xFFF;
  v97 = *(_DWORD *)(a2 + 4 * v95);
  v180 = (struct _MDL *)(a2 + 4 * v95);
  v98 = NumberOfBytes_4b - v97;
  Pa = v97;
  if ( NumberOfBytes_4b - v97 >= (unsigned int)v26 )
    v98 = v26;
  v26 = v98;
  v167 = v98;
  NumberOfBytes_4a = v98 - 1;
  if ( ((v98 - 1) >> 12) + ((((unsigned __int16)v23 & 0xFFF) + (((_WORD)v98 - 1) & 0xFFFu)) >> 12) )
  {
    v100 = v158;
    if ( v145 >= v158 )
    {
LABEL_174:
      v123 = (NumberOfBytes_4a >> 12) + ((v96 + (NumberOfBytes_4a & 0xFFF)) >> 12);
LABEL_175:
      v145 = v100;
      _Size = v123 + v24 + 1;
      goto LABEL_17;
    }
    v101 = 0;
    v102 = 0;
    v103 = v158 - v145;
    v104 = v180;
    do
    {
      Next = (int)v104->Next;
      v104 = (struct _MDL *)((char *)v104 + 12);
      v106 = Next - Pa;
      if ( (((_BYTE)v23 + v106) & 0x1F) != 0 )
        v101 = 1;
      if ( (v106 & 0x1F) != 0 )
        v102 = 1;
      --v103;
    }
    while ( v103 );
    v24 = _Size;
    v18 = v175;
    v26 = v167;
    v96 = (unsigned __int16)v23 & 0xFFF;
    NumberOfBytesa = v101;
    v107 = 0;
    v99 = NumberOfBytesa;
    _Size_4 = v102;
    v8 = a1;
    if ( !NumberOfBytesa )
    {
LABEL_173:
      v100 = v158;
      goto LABEL_174;
    }
    if ( v167 > 0x1000 )
      v107 = _Size_4;
    v157 = v107;
  }
  else
  {
    v99 = ((unsigned __int8)v23 & 3) != 0 && *(_DWORD *)(v17 + 448) != 1;
    v157 = 0;
  }
  if ( !v99 )
    goto LABEL_173;
  Pb = 0LL;
  if ( *(_DWORD *)(v17 + 432) == 2 )
    v108 = 7u / *(unsigned __int8 *)(v17 + 430) + 1;
  else
    v108 = 1;
  v109 = v108 * *(unsigned __int16 *)(v17 + 428);
  NumberOfBytes = v109;
  v110 = *(KSPIN_LOCK **)(v17 + 24);
  if ( (unsigned int)v26 <= v109 )
    v109 = v26;
  _Size_4a = v109;
  v111 = v110 + 1;
  if ( !v157 )
    v111 = v110 + 3;
  v162 = v111;
  v112 = KeAcquireSpinLockRaiseToDpc(v110);
  v113 = (KSPIN_LOCK *)*v162;
  if ( (KSPIN_LOCK *)*v162 != v162 )
  {
    v114 = *v113;
    if ( (KSPIN_LOCK *)v113[1] != v162 || *(KSPIN_LOCK **)(v114 + 8) != v113 )
      __fastfail(3u);
    *v162 = v114;
    *(_QWORD *)(v114 + 8) = v162;
    Pb = (char *)(v113 - 1);
  }
  KeReleaseSpinLock(*(PKSPIN_LOCK *)(v17 + 24), v112);
  if ( Pb )
  {
    v115 = _Size_4a;
    *((_DWORD *)Pb + 8) = _Size_4a;
    v116 = v174;
    *((_QWORD *)Pb + 3) = v174;
    v117 = (void *)*((_QWORD *)Pb + 5);
LABEL_171:
    memmove(v117, v116, v115);
    v121 = v177;
    v122 = (_SLIST_ENTRY ***)(Pb + 8);
    if ( *v177 != &v176 )
      __fastfail(3u);
    v18 = v175;
    v26 = v167;
    v23 = v174;
    *((_QWORD *)Pb + 2) = v177;
    *v122 = &v176;
    *v121 = v122;
    v177 = (_SLIST_ENTRY ***)(Pb + 8);
    v100 = v158;
    v123 = (NumberOfBytes_4a >> 12) + (((NumberOfBytes_4a & 0xFFF) + (*((_DWORD *)Pb + 10) & 0xFFF)) >> 12);
    v24 = _Size;
    goto LABEL_175;
  }
  v118 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x70627375u);
  Pb = v118;
  if ( !v118 )
    goto LABEL_114;
  sub_1C0023700(v118, 0LL, 64LL);
  *(_DWORD *)Pb = 1919378772;
  if ( v157 )
    ContiguousNodeMemory = (PVOID)MmAllocateContiguousNodeMemory(NumberOfBytes, 0LL, -1LL, 0LL, 4, 0x80000000);
  else
    ContiguousNodeMemory = ExAllocatePoolWithTag((POOL_TYPE)512, NumberOfBytes, 0x70627375u);
  v163 = ContiguousNodeMemory;
  if ( ContiguousNodeMemory )
  {
    sub_1C0023700(ContiguousNodeMemory, 0LL, NumberOfBytes);
    *((_DWORD *)Pb + 8) = _Size_4a;
    *((_QWORD *)Pb + 3) = v174;
    Pb[48] = v157;
    *((_QWORD *)Pb + 5) = v163;
    *((_DWORD *)Pb + 9) = NumberOfBytes;
    v120 = IoAllocateMdl(v163, NumberOfBytes, 0, 0, 0LL);
    v180 = v120;
    if ( v120 )
    {
      MmBuildMdlForNonPagedPool(v120);
      v115 = _Size_4a;
      v116 = v174;
      *((_QWORD *)Pb + 7) = v180;
      v117 = v163;
      goto LABEL_171;
    }
  }
  v124 = (struct _MDL *)*((_QWORD *)Pb + 7);
  if ( v124 )
    IoFreeMdl(v124);
  v125 = (void *)*((_QWORD *)Pb + 5);
  if ( v125 )
  {
    if ( Pb[48] )
      MmFreeContiguousMemory(v125);
    else
      ExFreePoolWithTag(v125, 0);
  }
  ExFreePoolWithTag(Pb, 0);
  v70 = -1073737728;
LABEL_244:
  v13 = _Dst;
  v69 = Mdl;
LABEL_74:
  v71 = &v176[-1].Next + 1;
  p_Next = &v176->Next;
  v73 = (__int64)(&v176->Next[-1].Next + 1);
  if ( &v176 != (_SLIST_ENTRY **)v176 )
  {
    do
    {
      v140 = *p_Next;
      v141 = p_Next[1];
      if ( *((_SLIST_ENTRY ***)&(*p_Next)->Next + 1) != p_Next || (_SLIST_ENTRY **)v141->Next != p_Next )
        __fastfail(3u);
      v141->Next = v140;
      *((_QWORD *)&v140->Next + 1) = v141;
      v142 = (struct _MDL *)v71[7];
      if ( v142 )
        IoFreeMdl(v142);
      v143 = (void *)v71[5];
      if ( v143 )
      {
        if ( *((_BYTE *)v71 + 48) )
          MmFreeContiguousMemory(v143);
        else
          ExFreePoolWithTag(v143, 0);
      }
      ExFreePoolWithTag(v71, 0);
      p_Next = (_SLIST_ENTRY **)(v73 + 8);
      v71 = (_QWORD *)v73;
      v73 = *(_QWORD *)(v73 + 8) - 8LL;
    }
    while ( &v176 != p_Next );
    v13 = _Dst;
  }
  if ( v69 )
  {
    IoFreeMdl(v69);
    v13 = _Dst;
  }
  if ( v13 )
    ExFreePoolWithTag(v13, 0x70627375u);
  return v70;
}
