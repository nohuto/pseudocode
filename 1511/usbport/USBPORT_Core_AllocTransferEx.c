/*
 * XREFs of USBPORT_Core_AllocTransferEx @ 0x1C001B8C0
 * Callers:
 *     USBPORT_SendCommand @ 0x1C0016500 (USBPORT_SendCommand.c)
 *     USBPORT_ProcessURB @ 0x1C0018240 (USBPORT_ProcessURB.c)
 *     USBPORT_SendCommandEx @ 0x1C003BC00 (USBPORT_SendCommandEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0021F80 (memmove.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C003F2E4 (USBPORT_NtStatus_TO_UsbdStatus.c)
 *     UsbFreeToLookaside @ 0x1C0041084 (UsbFreeToLookaside.c)
 */

__int64 __fastcall USBPORT_Core_AllocTransferEx(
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
  int v25; // ecx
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
  POOL_TYPE v51; // ecx
  _QWORD *v52; // rax
  _QWORD *v53; // r8
  ULONG_PTR v54; // rdx
  int v55; // ecx
  __int64 v56; // rdx
  signed __int32 v57; // eax
  __int64 v58; // rcx
  _QWORD *v59; // rcx
  unsigned int v60; // edi
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // r8
  _SLIST_ENTRY *v64; // rcx
  _SLIST_ENTRY *v65; // rdx
  __int64 v66; // rcx
  char *v67; // rcx
  __int64 v68; // rax
  unsigned int v69; // eax
  __int64 v70; // rdx
  _SLIST_ENTRY *v71; // rax
  struct _MDL *v72; // r15
  unsigned int v73; // r14d
  _QWORD *v74; // rbx
  _SLIST_ENTRY **p_Next; // rax
  __int64 v76; // rdi
  __int64 v78; // rdx
  __int64 (__fastcall *v79)(__int64, __int64, __int64, __int64); // rax
  __int64 v80; // r8
  __int64 v81; // rcx
  ULONG_PTR v82; // r9
  __int64 v83; // rcx
  void *v84; // rcx
  PVOID v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  PVOID PoolWithTag; // rax
  __int64 v89; // rdx
  struct _MDL *v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rcx
  void *v95; // rax
  unsigned int v96; // r8d
  __int64 v97; // rcx
  int v98; // eax
  __int64 v99; // rcx
  unsigned int v100; // eax
  bool v101; // r8
  __int64 v102; // r13
  int v103; // r10d
  char v104; // bl
  int *v105; // rdx
  int v106; // ecx
  char v107; // cl
  char v108; // al
  int v109; // eax
  unsigned int v110; // ecx
  unsigned int v111; // eax
  KSPIN_LOCK *v112; // rcx
  KSPIN_LOCK *v113; // rax
  KIRQL v114; // r8
  KSPIN_LOCK *v115; // rcx
  KSPIN_LOCK v116; // rdx
  size_t v117; // r8
  void *v118; // rdx
  void *v119; // rcx
  char *v120; // rax
  PVOID ContiguousNodeMemory; // rax
  struct _MDL *v122; // rax
  _SLIST_ENTRY ***v123; // rdx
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
  unsigned int Size; // [rsp+48h] [rbp-C0h]
  unsigned int Sizea; // [rsp+48h] [rbp-C0h]
  unsigned int Sizeb; // [rsp+48h] [rbp-C0h]
  unsigned int Sizec; // [rsp+48h] [rbp-C0h]
  char Size_4; // [rsp+4Ch] [rbp-BCh]
  unsigned int v149; // [rsp+50h] [rbp-B8h]
  int v150; // [rsp+50h] [rbp-B8h]
  unsigned int v151; // [rsp+50h] [rbp-B8h]
  unsigned int v152; // [rsp+54h] [rbp-B4h]
  PVOID v153; // [rsp+58h] [rbp-B0h]
  PMDL Mdl; // [rsp+60h] [rbp-A8h]
  int v155; // [rsp+68h] [rbp-A0h]
  ULONG NumberOfBytes; // [rsp+70h] [rbp-98h]
  SIZE_T NumberOfBytesa; // [rsp+70h] [rbp-98h]
  unsigned int v158; // [rsp+78h] [rbp-90h]
  unsigned int v159; // [rsp+78h] [rbp-90h]
  unsigned int v160; // [rsp+7Ch] [rbp-8Ch]
  __int64 v161; // [rsp+80h] [rbp-88h]
  KSPIN_LOCK *v162; // [rsp+80h] [rbp-88h]
  void *v163; // [rsp+80h] [rbp-88h]
  ULONG_PTR v164; // [rsp+88h] [rbp-80h]
  int v165; // [rsp+90h] [rbp-78h]
  int *P; // [rsp+98h] [rbp-70h]
  char *Pa; // [rsp+98h] [rbp-70h]
  int v168; // [rsp+A0h] [rbp-68h]
  _SLIST_ENTRY *v169; // [rsp+A8h] [rbp-60h]
  unsigned int v170; // [rsp+B0h] [rbp-58h]
  char v171; // [rsp+B4h] [rbp-54h]
  void *v172; // [rsp+B8h] [rbp-50h]
  _SLIST_ENTRY *v173; // [rsp+C0h] [rbp-48h] BYREF
  _SLIST_ENTRY **v174; // [rsp+C8h] [rbp-40h]
  unsigned int v175; // [rsp+D0h] [rbp-38h]
  __int64 v176; // [rsp+D8h] [rbp-30h]
  void *Src; // [rsp+E0h] [rbp-28h]
  ULONG_PTR v178; // [rsp+E8h] [rbp-20h]
  unsigned int v179; // [rsp+F0h] [rbp-18h]
  _QWORD *v180; // [rsp+F8h] [rbp-10h]
  __int64 v181[7]; // [rsp+100h] [rbp-8h] BYREF
  KIRQL v183; // [rsp+148h] [rbp+40h]

  v8 = a1;
  v9 = 0;
  Src = 0LL;
  Size_4 = 0;
  v11 = 0LL;
  v153 = 0LL;
  v12 = *(_QWORD *)(v8 + 64);
  v13 = 0LL;
  v14 = 0LL;
  Mdl = 0LL;
  v149 = 0;
  v165 = 0;
  if ( *(_DWORD *)v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x4F444648uLL, 0LL);
  v15 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)v15 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, v15, 0x48706950uLL, 0LL);
  v16 = *(_QWORD *)(v15 + 24);
  if ( *(_DWORD *)(v16 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v16, 0x66725045uLL, 0LL);
  v17 = *(_QWORD *)(v16 + 24);
  v164 = v17;
  if ( *(_DWORD *)(v17 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v17, 0x50456368uLL, 0LL);
  v18 = *(_QWORD *)(v12 + 2144);
  v19 = 0;
  v20 = 0LL;
  v176 = v18;
  v169 = 0LL;
  v155 = 0;
  v178 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 104LL);
  v174 = &v173;
  v173 = (_SLIST_ENTRY *)&v173;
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
    v83 = *(_QWORD *)(a2 + 48);
    if ( (*(_BYTE *)(v83 + 10) & 5) != 0 )
    {
      v84 = *(void **)(v83 + 24);
      Src = v84;
    }
    else
    {
      v85 = MmMapLockedPagesSpecifyCache((PMDL)v83, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      v18 = v176;
      v20 = 0LL;
      v84 = v85;
      Src = v85;
      v19 = 0;
      v13 = 0LL;
      v14 = 0LL;
    }
    if ( !v84 )
    {
      v86 = *(_QWORD *)(v8 + 64);
      if ( !*(_QWORD *)(v86 + 40) )
      {
LABEL_102:
        v73 = -1073737728;
        v72 = 0LL;
        goto LABEL_76;
      }
      v87 = *(_QWORD *)(v86 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v86 + 24)) & *(_DWORD *)(v86 + 32));
      *(_DWORD *)v87 = 828602484;
LABEL_101:
      *(_QWORD *)(v87 + 8) = a2;
      *(_QWORD *)(v87 + 16) = *(unsigned int *)(a2 + 36);
      *(_QWORD *)(v87 + 24) = 0LL;
      goto LABEL_102;
    }
    if ( ((unsigned __int8)v84 & 0x1F) == 0 || (*(_DWORD *)(v17 + 32) & 2) != 0 || !*(_DWORD *)(v17 + 444) )
      goto LABEL_109;
    if ( (((((unsigned __int16)*(_DWORD *)(a2 + 36) - 1) & 0xFFF) + ((unsigned __int16)v84 & 0xFFFu)) >> 12)
       + ((unsigned int)(*(_DWORD *)(a2 + 36) - 1) >> 12)
       + 1 < 2
      && ((unsigned __int8)Src & 7) == 0 )
    {
      v14 = 0LL;
LABEL_109:
      v9 = 0;
      goto LABEL_8;
    }
    PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, *(unsigned int *)(a2 + 36), 0x70627375u);
    v153 = PoolWithTag;
    v13 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v89 = *(_QWORD *)(v8 + 64);
      if ( !*(_QWORD *)(v89 + 40) )
        goto LABEL_102;
      v87 = *(_QWORD *)(v89 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v89 + 24)) & *(_DWORD *)(v89 + 32));
      *(_DWORD *)v87 = 845379700;
      goto LABEL_101;
    }
    v90 = IoAllocateMdl(PoolWithTag, *(_DWORD *)(a2 + 36), 0, 0, 0LL);
    Mdl = v90;
    if ( !v90 )
    {
      v91 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v91 + 40) )
      {
        v92 = *(_QWORD *)(v91 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v91 + 24)) & *(_DWORD *)(v91 + 32));
        *(_DWORD *)v92 = 862156916;
        *(_QWORD *)(v92 + 8) = a2;
        *(_QWORD *)(v92 + 16) = *(unsigned int *)(a2 + 36);
        *(_QWORD *)(v92 + 24) = 0LL;
      }
      goto LABEL_116;
    }
    MmBuildMdlForNonPagedPool(v90);
    if ( *(_DWORD *)(v17 + 448) == 1 || *(_DWORD *)(v17 + 444) == 1 )
    {
      v93 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v93 + 40) )
      {
        v94 = *(_QWORD *)(v93 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v93 + 24)) & *(_DWORD *)(v93 + 32));
        *(_DWORD *)v94 = 878934132;
        *(_QWORD *)(v94 + 8) = a2;
        *(_QWORD *)(v94 + 16) = *(unsigned int *)(a2 + 36);
        v95 = Src;
        *(_QWORD *)(v94 + 24) = Src;
      }
      else
      {
        v95 = Src;
      }
      memmove(v153, v95, *(unsigned int *)(a2 + 36));
    }
    v18 = v176;
    v9 = 1;
    v14 = Mdl;
    v20 = 0LL;
    Size_4 = 1;
    v19 = 0;
  }
LABEL_8:
  v22 = *(_DWORD *)(a2 + 36);
  v158 = v22;
  if ( !v22 || !*(_DWORD *)(v12 + 2152) )
  {
    v29 = 0;
    v168 = 0;
    v27 = 0;
LABEL_20:
    v30 = 152 * v27;
    v28 = *(_WORD *)(a2 + 2) == 10;
    v175 = 24 * v29 + 952;
    v179 = v30;
    if ( v28 )
      v31 = 56 * *(_DWORD *)(a2 + 132) + 72;
    else
      v31 = 0;
    v150 = v31;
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
      v39 = v164;
      goto LABEL_33;
    }
    v36 = v19 + 16;
    Size = v19 + 16;
    if ( g_LookasideEntries )
    {
      if ( v36 < 0x1000 )
      {
        v161 = v36;
        v37 = g_LookasideEntries[(unsigned __int64)v36 >> 9];
        v176 = v37;
        if ( v37 )
        {
          ++*(_DWORD *)(v37 + 36);
          v178 = v37 + 16;
          v20 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v37 + 16));
          if ( v20
            || (v82 = v178,
                ++*(_DWORD *)(v178 + 24),
                (v20 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, ULONG_PTR))(v82 + 48))(
                                       *(unsigned int *)(v82 + 36),
                                       *(unsigned int *)(v82 + 44),
                                       *(unsigned int *)(v82 + 40),
                                       v82)) != 0LL) )
          {
            v38 = (_SLIST_ENTRY *)v176;
            _InterlockedIncrement((volatile signed __int32 *)(v176 + 4));
            v20->Next = v38;
            goto LABEL_30;
          }
          v36 = Size;
        }
      }
    }
    v161 = v36;
    v126 = (_SLIST_ENTRY *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, v36, 0x70627375u);
    v169 = v126;
    v20 = v126;
    if ( !v126 )
    {
LABEL_31:
      if ( v20 )
      {
        v39 = v164;
        goto LABEL_33;
      }
      if ( (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
      {
        v39 = v164;
        v127 = *(_QWORD *)(v164 + 696);
        if ( !v127
          || *(_DWORD *)(a2 + 36) > *(_DWORD *)v127
          || _InterlockedCompareExchange((volatile signed __int32 *)(v127 + 48), 1, 0) )
        {
          v20 = 0LL;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(v164 + 696) + 72LL) = KeGetCurrentThread();
          v128 = *(_QWORD *)(v164 + 696);
          v20 = *(PSLIST_ENTRY *)(v128 + 56);
          v155 = *(_DWORD *)(v128 + 64);
        }
        v169 = v20;
        if ( !v20 )
        {
          v73 = -1073737728;
          goto LABEL_245;
        }
LABEL_33:
        v40 = v32 + *(_DWORD *)(*(_QWORD *)(v12 + 1096) + 80LL);
        v159 = v40;
        if ( v40 < v32 )
        {
          v73 = -2147482880;
          goto LABEL_235;
        }
        if ( !v40 )
          goto LABEL_202;
        v41 = v40 + 16;
        Sizea = v40 + 16;
        if ( g_LookasideEntries )
        {
          if ( v41 < 0x1000 )
          {
            v178 = v41;
            v42 = g_LookasideEntries[(unsigned __int64)v41 >> 9];
            if ( v42 )
            {
              ++*(_DWORD *)(v42 + 36);
              v11 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v42 + 16));
              if ( v11
                || (v78 = *(unsigned int *)(v42 + 60),
                    v79 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v42 + 64),
                    v80 = *(unsigned int *)(v42 + 56),
                    v81 = *(unsigned int *)(v42 + 52),
                    ++*(_DWORD *)(v42 + 40),
                    (v11 = (PSLIST_ENTRY)v79(v81, v78, v80, v42 + 16)) != 0LL) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v42 + 4));
                v11->Next = (_SLIST_ENTRY *)v42;
                v43 = v178;
                goto LABEL_40;
              }
              v41 = Sizea;
            }
          }
        }
        v43 = v41;
        v129 = (_SLIST_ENTRY *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, v41, 0x70627375u);
        v11 = v129;
        if ( !v129 )
          goto LABEL_41;
        v129->Next = 0LL;
LABEL_40:
        *((_DWORD *)&v11->Next + 2) = Sizea;
        v11 = (PSLIST_ENTRY)((char *)v11 + 12);
        memset(v11, 0, v43 - 16);
LABEL_41:
        if ( v11 )
        {
LABEL_42:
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
          v178 = v48;
          if ( *(_DWORD *)v48 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, v48, 0x4F444648uLL, 0LL);
          v49 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v48 + 4608));
          v183 = v49;
          *(_DWORD *)(v178 + 4616) = 1;
          v50 = *(_DWORD **)(v44 + 64);
          if ( *v50 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v50, 0x4F444648uLL, 0LL);
          if ( v11 == (PSLIST_ENTRY)-440LL )
          {
            v60 = -1073741811;
          }
          else
          {
            v51 = ExDefaultNonPagedPoolType;
            *((_QWORD *)&v11[27].Next + 1) = 0LL;
            v52 = ExAllocatePoolWithTag(v51, 0x38uLL, 0x70627375u);
            v53 = v52;
            if ( v52 )
            {
              *v52 = 0LL;
              v52[1] = 0LL;
              v52[2] = 0LL;
              v52[3] = 0LL;
              v52[4] = 0LL;
              v52[5] = 0LL;
              v52[6] = 0LL;
            }
            else
            {
              v53 = (_QWORD *)(v164 + 640);
            }
            v54 = *(_QWORD *)(v44 + 64);
            v180 = v53;
            if ( *(_DWORD *)v54 != 1329874504 )
              KeBugCheckEx(0xFEu, 6uLL, v54, 0x4F444648uLL, 0LL);
            v55 = *(_DWORD *)(v164 + 96);
            if ( ((v55 - 2) & 0xFFFFFFFA) != 0 || v55 == 6 )
            {
              if ( v53 == (_QWORD *)(v164 + 640) )
              {
                if ( *(_QWORD *)(v54 + 40) )
                {
                  v131 = _InterlockedDecrement((volatile signed __int32 *)(v54 + 24));
                  v53 = v180;
                  v132 = *(_QWORD *)(v54 + 40) + 32LL * ((unsigned int)v131 & *(_DWORD *)(v54 + 32));
                  *(_DWORD *)v132 = 726823013;
                  *(_QWORD *)(v132 + 8) = v164;
                  *(_QWORD *)(v132 + 16) = 0LL;
                  *(_QWORD *)(v132 + 24) = v11;
                }
                ++*(_DWORD *)(v164 + 552);
              }
              else
              {
                v53[3] = v164;
                *((_DWORD *)v53 + 4) = 1718767685;
                v53[4] = v11;
                *((_DWORD *)v53 + 10) = 1920225349;
                v53 = v180;
                v180[6] = KeGetCurrentThread();
                v56 = *(_QWORD *)(v44 + 64);
                if ( *(_QWORD *)(v56 + 40) )
                {
                  v57 = _InterlockedDecrement((volatile signed __int32 *)(v56 + 24));
                  v53 = v180;
                  v58 = *(_QWORD *)(v56 + 40) + 32LL * ((unsigned int)v57 & *(_DWORD *)(v56 + 32));
                  *(_DWORD *)v58 = 728920165;
                  *(_QWORD *)(v58 + 8) = v164;
                  *(_QWORD *)(v58 + 16) = v53;
                  *(_QWORD *)(v58 + 24) = v11;
                }
                v59 = *(_QWORD **)(v164 + 520);
                *v53 = v164 + 512;
                v53[1] = v59;
                if ( *v59 != v164 + 512 )
                  __fastfail(3u);
                *v59 = v53;
                *(_QWORD *)(v164 + 520) = v53;
              }
              v60 = 0;
              *((_QWORD *)&v11[27].Next + 1) = v53;
            }
            else
            {
              v60 = -1073741810;
              if ( v53 != (_QWORD *)(v164 + 640) )
                ExFreePoolWithTag(v53, 0x70627375u);
            }
            v49 = v183;
          }
          v61 = *(_QWORD *)(v44 + 64);
          if ( *(_DWORD *)v61 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v44 + 64), 0x4F444648uLL, 0LL);
          *(_DWORD *)(v61 + 4616) = 0;
          KeReleaseSpinLock((PKSPIN_LOCK)(v61 + 4608), v49);
          if ( (v60 & 0xC0000000) != 0xC0000000 )
          {
            *((_DWORD *)&v11[7].Next + 2) = v32;
            v64 = v11 + 26;
            v11[28].Next = (PSLIST_ENTRY)((char *)v11 + v32);
            *((_QWORD *)&v11[25].Next + 1) = v11 + 25;
            v11[25].Next = v11 + 25;
            *((_QWORD *)&v11[26].Next + 1) = v11 + 26;
            v11[26].Next = v11 + 26;
            v65 = v173;
            if ( v173 == (_SLIST_ENTRY *)&v173 )
            {
              *((_QWORD *)&v11[26].Next + 1) = v11 + 26;
              v64->Next = v64;
            }
            else
            {
              v64->Next = v173;
              *((_QWORD *)&v11[26].Next + 1) = v174;
              *((_QWORD *)&v65->Next + 1) = v64;
              **((_QWORD **)&v11[26].Next + 1) = v11 + 26;
              v174 = &v173;
              v173 = (_SLIST_ENTRY *)&v173;
            }
            v66 = v175;
            LODWORD(v11[35].Next) = v168;
            v67 = (char *)v11 + v66;
            HIDWORD(v11[35].Next) = v168;
            v68 = v179;
            if ( v179 )
              *((_QWORD *)&v11[35].Next + 1) = v67;
            if ( v150 )
            {
              v11[32].Next = (_SLIST_ENTRY *)&v67[v68];
              *((_DWORD *)&v11[32].Next + 2) = *(unsigned __int8 *)(v164 + 430);
            }
            else
            {
              v11[32].Next = 0LL;
              *((_DWORD *)&v11[32].Next + 2) = 0;
            }
            v69 = v32 + *(_DWORD *)(*(_QWORD *)(v12 + 1096) + 80LL);
            *((_DWORD *)&v11[57].Next + 2) = 0;
            HIDWORD(v11[7].Next) = v69;
            LODWORD(v11[8].Next) = 0;
            if ( a3 )
            {
              v70 = 16LL;
              *((_WORD *)&v11[32].Next + 6) = *(_WORD *)(a3 + 140);
              *((_WORD *)&v11[32].Next + 7) = *(_WORD *)(a3 + 142);
              v71 = v11 + 33;
              do
              {
                LOWORD(v71->Next) = *(_WORD *)((char *)&v71[-17] + a3 - (_QWORD)v11 - 8);
                v71 = (_SLIST_ENTRY *)((char *)v71 + 2);
                --v70;
              }
              while ( v70 );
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
            if ( v150 )
              _InterlockedOr((volatile signed __int32 *)&v11[6].Next + 3, 0x20u);
            if ( a7 )
            {
              _InterlockedOr((volatile signed __int32 *)&v11[6].Next + 3, 0x4000u);
              v11[15].Next = a7;
              *((_QWORD *)&v11[15].Next + 1) = a8;
            }
            _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x20u);
            if ( Size_4 )
            {
              v13 = 0LL;
              v11[6].Next = (_SLIST_ENTRY *)Src;
              v72 = 0LL;
              *((_QWORD *)&v11[4].Next + 1) = v153;
              v11[5].Next = (_SLIST_ENTRY *)Mdl;
              BYTE5(v11[4].Next) = 1;
              v153 = 0LL;
            }
            else
            {
              v13 = v153;
              v72 = Mdl;
            }
            v11[55].Next = v169;
            *((_DWORD *)&v11[55].Next + 2) = v155;
            *(_QWORD *)(a2 + 72) = 0xDEADF00DDEADF00DuLL;
            *(_QWORD *)(a2 + 64) = v11;
            v73 = 0;
            goto LABEL_76;
          }
          v133 = USBPORT_NtStatus_TO_UsbdStatus(v60, v62, v63);
          v39 = v164;
          v73 = v133;
          v20 = v169;
LABEL_235:
          if ( v20 )
          {
            v138 = *(_QWORD *)(v39 + 696);
            if ( v138 && *(PSLIST_ENTRY *)(v138 + 56) == v20 )
            {
              *(_DWORD *)(v138 + 48) = 0;
            }
            else
            {
              UsbFreeToLookaside(v20);
              v39 = v164;
            }
          }
          if ( v11 )
          {
            v139 = *(_QWORD *)(v39 + 696);
            if ( v139 && *(PSLIST_ENTRY *)(v139 + 32) == v11 )
              *(_DWORD *)(v139 + 24) = 0;
            else
              UsbFreeToLookaside(v11);
          }
          goto LABEL_245;
        }
        v8 = a1;
        v40 = v159;
        v20 = v169;
LABEL_202:
        v39 = v164;
        if ( (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
        {
          v130 = *(_QWORD *)(v164 + 696);
          if ( !v130
            || v40 > *(_DWORD *)(v130 + 28)
            || _InterlockedCompareExchange((volatile signed __int32 *)(v130 + 24), 1, 0) )
          {
            v11 = 0LL;
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(v164 + 696) + 40LL) = KeGetCurrentThread();
            memset(*(void **)(*(_QWORD *)(v164 + 696) + 32LL), 0, *(unsigned int *)(*(_QWORD *)(v164 + 696) + 28LL));
            v39 = v164;
            v40 = v159;
            v20 = v169;
            v11 = *(PSLIST_ENTRY *)(*(_QWORD *)(v164 + 696) + 32LL);
          }
          if ( v11 )
            goto LABEL_42;
        }
        else
        {
          v11 = 0LL;
        }
        v136 = *(_QWORD *)(v8 + 64);
        v73 = -1073737728;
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
        goto LABEL_235;
      }
LABEL_116:
      v73 = -1073737728;
      goto LABEL_245;
    }
    v126->Next = 0LL;
LABEL_30:
    *((_DWORD *)&v20->Next + 2) = Size;
    v169 = (_SLIST_ENTRY *)((char *)&v20->Next + 12);
    memset((char *)&v20->Next + 12, 0, v161 - 16);
    v20 = v169;
    goto LABEL_31;
  }
  if ( v9 )
    v23 = (char *)v14->StartVa + v14->ByteOffset;
  else
    v23 = (char *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) + *(unsigned int *)(*(_QWORD *)(a2 + 48) + 44LL));
  v172 = v23;
  v168 = 0;
  v24 = (((((_WORD)v22 - 1) & 0xFFF) + ((unsigned __int16)v23 & 0xFFFu)) >> 12) + ((v22 - 1) >> 12) + 1;
  v152 = v24;
  if ( !*(_BYTE *)(v12 + 5776) || *(_DWORD *)(v17 + 444) )
  {
    v25 = 0;
  }
  else
  {
    v24 = 0;
    v23 = (char *)Src;
    v172 = Src;
    v152 = 0;
    if ( *(_DWORD *)(v17 + 432) == 2 )
    {
      v24 = 0;
      v25 = 7 / *(unsigned __int8 *)(v17 + 430) + 1;
      v165 = v25;
    }
    else
    {
      v25 = 1;
      v165 = 1;
    }
  }
  while ( 1 )
  {
    v26 = (*(_DWORD *)(v12 + 2152) << 12) - ((unsigned __int16)v23 & 0xFFFu);
    v160 = v26;
    if ( (unsigned int)v26 > v22 )
    {
      v26 = v22;
      v160 = v22;
    }
    if ( *(_BYTE *)(v12 + 5776) && !*(_DWORD *)(v17 + 444) )
      break;
LABEL_17:
    if ( ((int (__fastcall *)(__int64, _QWORD, char *, __int64, __int64 *, _QWORD))v178)(v18, 0LL, v23, v26, v181, 0LL) < 0 )
    {
      v73 = -2147482880;
      goto LABEL_245;
    }
    v27 = v168 + 1;
    v19 = LODWORD(v181[0]) + v155;
    v23 = (char *)v172 + v160;
    v28 = v158 == v160;
    v22 = v158 - v160;
    v155 += LODWORD(v181[0]);
    v158 -= v160;
    ++v168;
    v172 = v23;
    if ( v28 )
    {
      v29 = v152;
      v20 = 0LL;
      goto LABEL_20;
    }
    v24 = v152;
    v18 = v176;
    v25 = v165;
  }
  v96 = v149;
  v97 = v149 + v25;
  v170 = v97;
  if ( (unsigned int)v97 < *(_DWORD *)(a2 + 132) )
  {
    v98 = *(_DWORD *)(a2 + 12 * v97 + 140);
  }
  else
  {
    v170 = *(_DWORD *)(a2 + 132);
    v98 = *(_DWORD *)(a2 + 36);
  }
  v99 = 3LL * v149;
  P = (int *)(a2 + 140 + 12LL * v149);
  v100 = v98 - *(_DWORD *)(a2 + 12LL * v149 + 140);
  if ( v100 < (unsigned int)v26 )
    v26 = v100;
  v160 = v26;
  v151 = (unsigned int)(v26 - 1) >> 12;
  v175 = ((_WORD)v26 - 1) & 0xFFF;
  Sizeb = v151 + ((v175 + ((unsigned __int16)v23 & 0xFFF)) >> 12);
  if ( Sizeb )
  {
    LOBYTE(v179) = 0;
    if ( v96 >= v170 )
      goto LABEL_175;
    v102 = v170 - v96;
    v101 = v179;
    v103 = *(_DWORD *)(a2 + 4 * v99 + 140);
    v104 = 0;
    v105 = P;
    do
    {
      v106 = *v105;
      v105 += 3;
      v107 = v106 - v103;
      if ( ((v107 + (_BYTE)v23) & 0x1F) != 0 )
        v101 = 1;
      if ( (v107 & 0x1F) != 0 )
        v104 = 1;
      --v102;
    }
    while ( v102 );
    v8 = a1;
    v24 = v152;
    v18 = v176;
    v26 = (unsigned int)v26;
    if ( !v101 )
      goto LABEL_175;
    v108 = v104;
    if ( (unsigned int)v26 <= 0x1000 )
      v108 = 0;
    v171 = v108;
  }
  else
  {
    v101 = ((unsigned __int8)v23 & 3) != 0 && *(_DWORD *)(v17 + 448) != 1;
    v171 = 0;
  }
  if ( !v101 )
  {
LABEL_175:
    v152 = Sizeb + 1 + v24;
LABEL_176:
    v149 = v170;
    goto LABEL_17;
  }
  Pa = 0LL;
  if ( *(_DWORD *)(v17 + 432) == 2 )
    v109 = 7 / *(unsigned __int8 *)(v17 + 430) + 1;
  else
    v109 = 1;
  v110 = v109 * *(unsigned __int16 *)(v17 + 428);
  v111 = v26;
  NumberOfBytes = v110;
  if ( (unsigned int)v26 > v110 )
    v111 = v110;
  v112 = *(KSPIN_LOCK **)(v17 + 24);
  Sizec = v111;
  v113 = v112 + 1;
  if ( !v171 )
    v113 = v112 + 3;
  v162 = v113;
  v114 = KeAcquireSpinLockRaiseToDpc(v112);
  v115 = (KSPIN_LOCK *)*v162;
  if ( (KSPIN_LOCK *)*v162 != v162 )
  {
    v116 = *v115;
    if ( (KSPIN_LOCK *)v115[1] != v162 || *(KSPIN_LOCK **)(v116 + 8) != v115 )
      __fastfail(3u);
    *v162 = v116;
    *(_QWORD *)(v116 + 8) = v162;
    Pa = (char *)(v115 - 1);
  }
  KeReleaseSpinLock(*(PKSPIN_LOCK *)(v17 + 24), v114);
  if ( Pa )
  {
    v117 = Sizec;
    *((_DWORD *)Pa + 8) = Sizec;
    v118 = v172;
    *((_QWORD *)Pa + 3) = v172;
    v119 = (void *)*((_QWORD *)Pa + 5);
LABEL_173:
    memmove(v119, v118, v117);
    v123 = (_SLIST_ENTRY ***)v174;
    *((_QWORD *)Pa + 1) = &v173;
    *((_QWORD *)Pa + 2) = v123;
    if ( *v123 != &v173 )
      __fastfail(3u);
    v18 = v176;
    v26 = v160;
    v23 = (char *)v172;
    *v123 = (_SLIST_ENTRY **)(Pa + 8);
    v174 = (_SLIST_ENTRY **)(Pa + 8);
    v152 += v151 + ((v175 + (*((_DWORD *)Pa + 10) & 0xFFF)) >> 12) + 1;
    goto LABEL_176;
  }
  v120 = (char *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x40uLL, 0x70627375u);
  Pa = v120;
  if ( !v120 )
    goto LABEL_116;
  memset(v120, 0, 0x40uLL);
  *(_DWORD *)Pa = 1919378772;
  if ( v171 )
    ContiguousNodeMemory = (PVOID)MmAllocateContiguousNodeMemory(NumberOfBytes, 0LL, -1LL, 0LL, 4, 0x80000000);
  else
    ContiguousNodeMemory = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, NumberOfBytes, 0x70627375u);
  v163 = ContiguousNodeMemory;
  if ( ContiguousNodeMemory )
  {
    memset(ContiguousNodeMemory, 0, NumberOfBytes);
    *((_DWORD *)Pa + 8) = Sizec;
    *((_QWORD *)Pa + 3) = v172;
    Pa[48] = v171;
    *((_QWORD *)Pa + 5) = v163;
    *((_DWORD *)Pa + 9) = NumberOfBytes;
    v122 = IoAllocateMdl(v163, NumberOfBytes, 0, 0, 0LL);
    NumberOfBytesa = (SIZE_T)v122;
    if ( v122 )
    {
      MmBuildMdlForNonPagedPool(v122);
      v117 = Sizec;
      v118 = v172;
      *((_QWORD *)Pa + 7) = NumberOfBytesa;
      v119 = v163;
      goto LABEL_173;
    }
  }
  v124 = (struct _MDL *)*((_QWORD *)Pa + 7);
  if ( v124 )
    IoFreeMdl(v124);
  v125 = (void *)*((_QWORD *)Pa + 5);
  if ( v125 )
  {
    if ( Pa[48] )
      MmFreeContiguousMemory(v125);
    else
      ExFreePoolWithTag(v125, 0);
  }
  ExFreePoolWithTag(Pa, 0);
  v73 = -1073737728;
LABEL_245:
  v13 = v153;
  v72 = Mdl;
LABEL_76:
  v74 = &v173[-1].Next + 1;
  p_Next = &v173->Next;
  v76 = (__int64)(&v173->Next[-1].Next + 1);
  if ( &v173 != (_SLIST_ENTRY **)v173 )
  {
    do
    {
      v140 = *p_Next;
      v141 = p_Next[1];
      if ( *((_SLIST_ENTRY ***)&(*p_Next)->Next + 1) != p_Next || (_SLIST_ENTRY **)v141->Next != p_Next )
        __fastfail(3u);
      v141->Next = v140;
      *((_QWORD *)&v140->Next + 1) = v141;
      v142 = (struct _MDL *)v74[7];
      if ( v142 )
        IoFreeMdl(v142);
      v143 = (void *)v74[5];
      if ( v143 )
      {
        if ( *((_BYTE *)v74 + 48) )
          MmFreeContiguousMemory(v143);
        else
          ExFreePoolWithTag(v143, 0);
      }
      ExFreePoolWithTag(v74, 0);
      p_Next = (_SLIST_ENTRY **)(v76 + 8);
      v74 = (_QWORD *)v76;
      v76 = *(_QWORD *)(v76 + 8) - 8LL;
    }
    while ( &v173 != p_Next );
    v13 = v153;
  }
  if ( v72 )
  {
    IoFreeMdl(v72);
    v13 = v153;
  }
  if ( v13 )
    ExFreePoolWithTag(v13, 0x70627375u);
  return v73;
}
