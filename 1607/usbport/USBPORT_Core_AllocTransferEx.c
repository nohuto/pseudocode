/*
 * XREFs of USBPORT_Core_AllocTransferEx @ 0x1C001CCF0
 * Callers:
 *     USBPORT_ProcessURB @ 0x1C0017870 (USBPORT_ProcessURB.c)
 *     USBPORT_SendCommand @ 0x1C0018D00 (USBPORT_SendCommand.c)
 *     USBPORT_SendCommandEx @ 0x1C003B830 (USBPORT_SendCommandEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022680 (memmove.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C003EF24 (USBPORT_NtStatus_TO_UsbdStatus.c)
 *     UsbFreeToLookaside @ 0x1C0040CC4 (UsbFreeToLookaside.c)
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
  __int64 v65; // rcx
  char *v66; // rcx
  unsigned int v67; // eax
  __int64 v68; // rdx
  _SLIST_ENTRY *v69; // rax
  struct _MDL *v70; // r15
  unsigned int v71; // r14d
  _QWORD *v72; // rbx
  _SLIST_ENTRY **p_Next; // rax
  __int64 v74; // rdi
  __int64 v76; // rdx
  __int64 (__fastcall *v77)(__int64, __int64, __int64, __int64); // rax
  __int64 v78; // r8
  __int64 v79; // rcx
  ULONG_PTR v80; // r9
  __int64 v81; // rcx
  void *v82; // rcx
  PVOID v83; // rax
  __int64 v84; // rdx
  __int64 v85; // rcx
  PVOID PoolWithTag; // rax
  __int64 v87; // rdx
  struct _MDL *v88; // rax
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rcx
  void *v93; // rax
  unsigned int v94; // r8d
  __int64 v95; // rcx
  int v96; // eax
  unsigned int v97; // eax
  bool v98; // al
  char v99; // r8
  unsigned int v100; // ecx
  char v101; // bl
  char v102; // r13
  int *v103; // rdx
  __int64 v104; // r8
  int v105; // ecx
  char v106; // cl
  int v107; // eax
  unsigned int v108; // ecx
  unsigned int v109; // eax
  KSPIN_LOCK *v110; // rcx
  KSPIN_LOCK *v111; // rax
  KIRQL v112; // r8
  KSPIN_LOCK *v113; // rcx
  KSPIN_LOCK v114; // rdx
  size_t v115; // r8
  void *v116; // rdx
  void *v117; // rcx
  char *v118; // rax
  PVOID ContiguousNodeMemory; // rax
  struct _MDL *v120; // rax
  _QWORD *v121; // rdx
  _SLIST_ENTRY ***v122; // rcx
  struct _MDL *v123; // rcx
  void *v124; // rcx
  _SLIST_ENTRY *v125; // rax
  __int64 v126; // rcx
  __int64 v127; // rax
  _SLIST_ENTRY *v128; // rax
  __int64 v129; // rcx
  signed __int32 v130; // eax
  __int64 v131; // rcx
  unsigned int v132; // eax
  _SLIST_ENTRY *v133; // rdi
  __int64 i; // rcx
  __int64 v135; // r9
  __int64 v136; // rcx
  __int64 v137; // rax
  __int64 v138; // rax
  _SLIST_ENTRY *v139; // rdx
  _SLIST_ENTRY *v140; // rcx
  struct _MDL *v141; // rcx
  void *v142; // rcx
  unsigned int Size; // [rsp+48h] [rbp-C0h]
  unsigned int Sizea; // [rsp+48h] [rbp-C0h]
  unsigned int Sizeb; // [rsp+48h] [rbp-C0h]
  unsigned int Sizec; // [rsp+48h] [rbp-C0h]
  char Size_4; // [rsp+4Ch] [rbp-BCh]
  unsigned int v148; // [rsp+50h] [rbp-B8h]
  ULONG v149; // [rsp+54h] [rbp-B4h]
  unsigned int v150; // [rsp+58h] [rbp-B0h]
  int v151; // [rsp+58h] [rbp-B0h]
  int v152; // [rsp+58h] [rbp-B0h]
  PVOID v153; // [rsp+60h] [rbp-A8h]
  int v154; // [rsp+68h] [rbp-A0h]
  unsigned int v155; // [rsp+70h] [rbp-98h]
  char v156; // [rsp+70h] [rbp-98h]
  char v157; // [rsp+70h] [rbp-98h]
  struct _MDL *v158; // [rsp+70h] [rbp-98h]
  PMDL Mdl; // [rsp+78h] [rbp-90h]
  __int64 v160; // [rsp+80h] [rbp-88h]
  __int64 v161; // [rsp+80h] [rbp-88h]
  int v162; // [rsp+80h] [rbp-88h]
  KSPIN_LOCK *v163; // [rsp+80h] [rbp-88h]
  void *v164; // [rsp+80h] [rbp-88h]
  unsigned int v165; // [rsp+88h] [rbp-80h]
  unsigned int v166; // [rsp+8Ch] [rbp-7Ch]
  int v167; // [rsp+90h] [rbp-78h]
  unsigned int v168; // [rsp+94h] [rbp-74h]
  unsigned int v169; // [rsp+94h] [rbp-74h]
  ULONG_PTR v170; // [rsp+98h] [rbp-70h]
  char *P; // [rsp+A0h] [rbp-68h]
  int v172; // [rsp+A8h] [rbp-60h]
  _SLIST_ENTRY *v173; // [rsp+B0h] [rbp-58h]
  void *v174; // [rsp+B8h] [rbp-50h]
  _SLIST_ENTRY *v175; // [rsp+C0h] [rbp-48h] BYREF
  _SLIST_ENTRY ***v176; // [rsp+C8h] [rbp-40h]
  unsigned int v177; // [rsp+D0h] [rbp-38h]
  void *Src; // [rsp+D8h] [rbp-30h]
  __int64 v179; // [rsp+E0h] [rbp-28h]
  ULONG_PTR v180; // [rsp+E8h] [rbp-20h]
  _QWORD *v181; // [rsp+F0h] [rbp-18h]
  int v182; // [rsp+F8h] [rbp-10h] BYREF
  KIRQL v184; // [rsp+148h] [rbp+40h]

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
  v150 = 0;
  v167 = 0;
  if ( *(_DWORD *)v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x4F444648uLL, 0LL);
  v15 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)v15 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, v15, 0x48706950uLL, 0LL);
  v16 = *(_QWORD *)(v15 + 24);
  if ( *(_DWORD *)(v16 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v16, 0x66725045uLL, 0LL);
  v17 = *(_QWORD *)(v16 + 24);
  v170 = v17;
  if ( *(_DWORD *)(v17 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v17, 0x50456368uLL, 0LL);
  v18 = *(_QWORD *)(v12 + 2144);
  v19 = 0;
  v20 = 0LL;
  v179 = v18;
  v173 = 0LL;
  v154 = 0;
  v180 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 104LL);
  v176 = (_SLIST_ENTRY ***)&v175;
  v175 = (_SLIST_ENTRY *)&v175;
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
    v81 = *(_QWORD *)(a2 + 48);
    if ( (*(_BYTE *)(v81 + 10) & 5) != 0 )
    {
      v82 = *(void **)(v81 + 24);
      Src = v82;
    }
    else
    {
      v83 = MmMapLockedPagesSpecifyCache((PMDL)v81, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      v18 = v179;
      v20 = 0LL;
      v82 = v83;
      Src = v83;
      v19 = 0;
      v13 = 0LL;
      v14 = 0LL;
    }
    if ( !v82 )
    {
      v84 = *(_QWORD *)(v8 + 64);
      if ( !*(_QWORD *)(v84 + 40) )
      {
LABEL_102:
        v71 = -1073737728;
        v70 = 0LL;
        goto LABEL_76;
      }
      v85 = *(_QWORD *)(v84 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v84 + 24)) & *(_DWORD *)(v84 + 32));
      *(_DWORD *)v85 = 828602484;
LABEL_101:
      *(_QWORD *)(v85 + 8) = a2;
      *(_QWORD *)(v85 + 16) = *(unsigned int *)(a2 + 36);
      *(_QWORD *)(v85 + 24) = 0LL;
      goto LABEL_102;
    }
    if ( ((unsigned __int8)v82 & 0x1F) == 0 || (*(_DWORD *)(v17 + 32) & 2) != 0 || !*(_DWORD *)(v17 + 444) )
      goto LABEL_109;
    if ( (((((unsigned __int16)*(_DWORD *)(a2 + 36) - 1) & 0xFFF) + ((unsigned __int16)v82 & 0xFFFu)) >> 12)
       + ((unsigned int)(*(_DWORD *)(a2 + 36) - 1) >> 12)
       + 1 < 2
      && ((unsigned __int8)Src & 7) == 0 )
    {
      v14 = 0LL;
LABEL_109:
      v9 = 0;
      goto LABEL_8;
    }
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, *(unsigned int *)(a2 + 36), 0x70627375u);
    v153 = PoolWithTag;
    v13 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v87 = *(_QWORD *)(v8 + 64);
      if ( !*(_QWORD *)(v87 + 40) )
        goto LABEL_102;
      v85 = *(_QWORD *)(v87 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v87 + 24)) & *(_DWORD *)(v87 + 32));
      *(_DWORD *)v85 = 845379700;
      goto LABEL_101;
    }
    v88 = IoAllocateMdl(PoolWithTag, *(_DWORD *)(a2 + 36), 0, 0, 0LL);
    Mdl = v88;
    if ( !v88 )
    {
      v89 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v89 + 40) )
      {
        v90 = *(_QWORD *)(v89 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v89 + 24)) & *(_DWORD *)(v89 + 32));
        *(_DWORD *)v90 = 862156916;
        *(_QWORD *)(v90 + 8) = a2;
        *(_QWORD *)(v90 + 16) = *(unsigned int *)(a2 + 36);
        *(_QWORD *)(v90 + 24) = 0LL;
      }
      goto LABEL_116;
    }
    MmBuildMdlForNonPagedPool(v88);
    if ( *(_DWORD *)(v17 + 448) == 1 || *(_DWORD *)(v17 + 444) == 1 )
    {
      v91 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v91 + 40) )
      {
        v92 = *(_QWORD *)(v91 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v91 + 24)) & *(_DWORD *)(v91 + 32));
        *(_DWORD *)v92 = 878934132;
        *(_QWORD *)(v92 + 8) = a2;
        *(_QWORD *)(v92 + 16) = *(unsigned int *)(a2 + 36);
        v93 = Src;
        *(_QWORD *)(v92 + 24) = Src;
      }
      else
      {
        v93 = Src;
      }
      memmove(v153, v93, *(unsigned int *)(a2 + 36));
    }
    v18 = v179;
    v9 = 1;
    v14 = Mdl;
    v20 = 0LL;
    Size_4 = 1;
    v19 = 0;
  }
LABEL_8:
  v22 = *(_DWORD *)(a2 + 36);
  v168 = v22;
  if ( !v22 || !*(_DWORD *)(v12 + 2152) )
  {
    v29 = 0;
    v172 = 0;
    v27 = 0;
LABEL_20:
    v30 = 152 * v27;
    v28 = *(_WORD *)(a2 + 2) == 10;
    v177 = 24 * v29 + 952;
    v155 = v30;
    if ( v28 )
      v31 = 56 * *(_DWORD *)(a2 + 132) + 72;
    else
      v31 = 0;
    v151 = v31;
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
      v39 = v170;
      goto LABEL_33;
    }
    v36 = v19 + 16;
    Size = v19 + 16;
    if ( g_LookasideEntries )
    {
      if ( v36 < 0x1000 )
      {
        v160 = v36;
        v37 = g_LookasideEntries[(unsigned __int64)v36 >> 9];
        v179 = v37;
        if ( v37 )
        {
          ++*(_DWORD *)(v37 + 36);
          v180 = v37 + 16;
          v20 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v37 + 16));
          if ( v20
            || (v80 = v180,
                ++*(_DWORD *)(v180 + 24),
                (v20 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, ULONG_PTR))(v80 + 48))(
                                       *(unsigned int *)(v80 + 36),
                                       *(unsigned int *)(v80 + 44),
                                       *(unsigned int *)(v80 + 40),
                                       v80)) != 0LL) )
          {
            v38 = (_SLIST_ENTRY *)v179;
            _InterlockedIncrement((volatile signed __int32 *)(v179 + 4));
            v20->Next = v38;
            goto LABEL_30;
          }
          v36 = Size;
        }
      }
    }
    v160 = v36;
    v125 = (_SLIST_ENTRY *)ExAllocatePoolWithTag(NonPagedPoolNx, v36, 0x70627375u);
    v173 = v125;
    v20 = v125;
    if ( !v125 )
    {
LABEL_31:
      if ( v20 )
      {
        v39 = v170;
        goto LABEL_33;
      }
      if ( (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
      {
        v39 = v170;
        v126 = *(_QWORD *)(v170 + 696);
        if ( !v126
          || *(_DWORD *)(a2 + 36) > *(_DWORD *)v126
          || _InterlockedCompareExchange((volatile signed __int32 *)(v126 + 48), 1, 0) )
        {
          v20 = 0LL;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(v170 + 696) + 72LL) = KeGetCurrentThread();
          v127 = *(_QWORD *)(v170 + 696);
          v20 = *(PSLIST_ENTRY *)(v127 + 56);
          v154 = *(_DWORD *)(v127 + 64);
        }
        v173 = v20;
        if ( !v20 )
        {
          v71 = -1073737728;
          goto LABEL_245;
        }
LABEL_33:
        v40 = v32 + *(_DWORD *)(*(_QWORD *)(v12 + 1096) + 80LL);
        v169 = v40;
        if ( v40 < v32 )
        {
          v71 = -2147482880;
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
            v180 = v41;
            v42 = g_LookasideEntries[(unsigned __int64)v41 >> 9];
            if ( v42 )
            {
              ++*(_DWORD *)(v42 + 36);
              v11 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v42 + 16));
              if ( v11
                || (v76 = *(unsigned int *)(v42 + 60),
                    v77 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v42 + 64),
                    v78 = *(unsigned int *)(v42 + 56),
                    v79 = *(unsigned int *)(v42 + 52),
                    ++*(_DWORD *)(v42 + 40),
                    (v11 = (PSLIST_ENTRY)v77(v79, v76, v78, v42 + 16)) != 0LL) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v42 + 4));
                v11->Next = (_SLIST_ENTRY *)v42;
                v43 = v180;
                goto LABEL_40;
              }
              v41 = Sizea;
            }
          }
        }
        v43 = v41;
        v128 = (_SLIST_ENTRY *)ExAllocatePoolWithTag(NonPagedPoolNx, v41, 0x70627375u);
        v11 = v128;
        if ( !v128 )
          goto LABEL_41;
        v128->Next = 0LL;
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
          v180 = v48;
          if ( *(_DWORD *)v48 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, v48, 0x4F444648uLL, 0LL);
          v49 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v48 + 4608));
          v184 = v49;
          *(_DWORD *)(v180 + 4616) = 1;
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
            v51 = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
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
              v52 = (_QWORD *)(v170 + 640);
            }
            v53 = *(_QWORD *)(v44 + 64);
            v181 = v52;
            if ( *(_DWORD *)v53 != 1329874504 )
              KeBugCheckEx(0xFEu, 6uLL, v53, 0x4F444648uLL, 0LL);
            v54 = *(_DWORD *)(v170 + 96);
            if ( ((v54 - 2) & 0xFFFFFFFA) != 0 || v54 == 6 )
            {
              if ( v52 == (_QWORD *)(v170 + 640) )
              {
                if ( *(_QWORD *)(v53 + 40) )
                {
                  v130 = _InterlockedDecrement((volatile signed __int32 *)(v53 + 24));
                  v52 = v181;
                  v131 = *(_QWORD *)(v53 + 40) + 32LL * ((unsigned int)v130 & *(_DWORD *)(v53 + 32));
                  *(_DWORD *)v131 = 726823013;
                  *(_QWORD *)(v131 + 8) = v170;
                  *(_QWORD *)(v131 + 16) = 0LL;
                  *(_QWORD *)(v131 + 24) = v11;
                }
                ++*(_DWORD *)(v170 + 552);
              }
              else
              {
                v52[3] = v170;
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
                  *(_QWORD *)(v57 + 8) = v170;
                  *(_QWORD *)(v57 + 16) = v52;
                  *(_QWORD *)(v57 + 24) = v11;
                }
                v58 = *(_QWORD **)(v170 + 520);
                if ( *v58 != v170 + 512 )
                  __fastfail(3u);
                *v52 = v170 + 512;
                v52[1] = v58;
                *v58 = v52;
                *(_QWORD *)(v170 + 520) = v52;
              }
              v59 = 0;
              *((_QWORD *)&v11[27].Next + 1) = v52;
            }
            else
            {
              v59 = -1073741810;
              if ( v52 != (_QWORD *)(v170 + 640) )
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
            v64 = v175;
            if ( v175 == (_SLIST_ENTRY *)&v175 )
            {
              *((_QWORD *)&v11[26].Next + 1) = v11 + 26;
              v63->Next = v63;
            }
            else
            {
              v63->Next = v175;
              *((_QWORD *)&v11[26].Next + 1) = v176;
              *((_QWORD *)&v64->Next + 1) = v63;
              **((_QWORD **)&v11[26].Next + 1) = v11 + 26;
              v176 = (_SLIST_ENTRY ***)&v175;
              v175 = (_SLIST_ENTRY *)&v175;
            }
            v65 = v177;
            LODWORD(v11[35].Next) = v172;
            v66 = (char *)v11 + v65;
            HIDWORD(v11[35].Next) = v172;
            if ( v155 )
              *((_QWORD *)&v11[35].Next + 1) = v66;
            if ( v151 )
            {
              v11[32].Next = (_SLIST_ENTRY *)&v66[v155];
              *((_DWORD *)&v11[32].Next + 2) = *(unsigned __int8 *)(v170 + 430);
            }
            else
            {
              v11[32].Next = 0LL;
              *((_DWORD *)&v11[32].Next + 2) = 0;
            }
            v67 = v32 + *(_DWORD *)(*(_QWORD *)(v12 + 1096) + 80LL);
            *((_DWORD *)&v11[57].Next + 2) = 0;
            HIDWORD(v11[7].Next) = v67;
            LODWORD(v11[8].Next) = 0;
            if ( a3 )
            {
              v68 = 16LL;
              *((_WORD *)&v11[32].Next + 6) = *(_WORD *)(a3 + 140);
              *((_WORD *)&v11[32].Next + 7) = *(_WORD *)(a3 + 142);
              v69 = v11 + 33;
              do
              {
                LOWORD(v69->Next) = *(_WORD *)((char *)&v69[-17] + a3 - (_QWORD)v11 - 8);
                v69 = (_SLIST_ENTRY *)((char *)v69 + 2);
                --v68;
              }
              while ( v68 );
            }
            else
            {
              *((_DWORD *)&v11[32].Next + 3) = -1;
              v133 = v11 + 33;
              for ( i = 16LL; i; --i )
              {
                LOWORD(v133->Next) = 63;
                v133 = (_SLIST_ENTRY *)((char *)v133 + 2);
              }
            }
            if ( v151 )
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
              v70 = 0LL;
              *((_QWORD *)&v11[4].Next + 1) = v153;
              v11[5].Next = (_SLIST_ENTRY *)Mdl;
              BYTE5(v11[4].Next) = 1;
              v153 = 0LL;
            }
            else
            {
              v13 = v153;
              v70 = Mdl;
            }
            v11[55].Next = v173;
            *((_DWORD *)&v11[55].Next + 2) = v154;
            *(_QWORD *)(a2 + 72) = 0xDEADF00DDEADF00DuLL;
            *(_QWORD *)(a2 + 64) = v11;
            v71 = 0;
            goto LABEL_76;
          }
          v132 = USBPORT_NtStatus_TO_UsbdStatus(v59, v61, v62);
          v39 = v170;
          v71 = v132;
          v20 = v173;
LABEL_235:
          if ( v20 )
          {
            v137 = *(_QWORD *)(v39 + 696);
            if ( v137 && *(PSLIST_ENTRY *)(v137 + 56) == v20 )
            {
              *(_DWORD *)(v137 + 48) = 0;
            }
            else
            {
              UsbFreeToLookaside(v20);
              v39 = v170;
            }
          }
          if ( v11 )
          {
            v138 = *(_QWORD *)(v39 + 696);
            if ( v138 && *(PSLIST_ENTRY *)(v138 + 32) == v11 )
              *(_DWORD *)(v138 + 24) = 0;
            else
              UsbFreeToLookaside(v11);
          }
          goto LABEL_245;
        }
        v8 = a1;
        v40 = v169;
        v20 = v173;
LABEL_202:
        v39 = v170;
        if ( (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
        {
          v129 = *(_QWORD *)(v170 + 696);
          if ( !v129
            || v40 > *(_DWORD *)(v129 + 28)
            || _InterlockedCompareExchange((volatile signed __int32 *)(v129 + 24), 1, 0) )
          {
            v11 = 0LL;
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(v170 + 696) + 40LL) = KeGetCurrentThread();
            memset(*(void **)(*(_QWORD *)(v170 + 696) + 32LL), 0, *(unsigned int *)(*(_QWORD *)(v170 + 696) + 28LL));
            v39 = v170;
            v40 = v169;
            v20 = v173;
            v11 = *(PSLIST_ENTRY *)(*(_QWORD *)(v170 + 696) + 32LL);
          }
          if ( v11 )
            goto LABEL_42;
        }
        else
        {
          v11 = 0LL;
        }
        v135 = *(_QWORD *)(v8 + 64);
        v71 = -1073737728;
        if ( *(_QWORD *)(v135 + 40) )
        {
          v136 = *(_QWORD *)(v135 + 40)
               + 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v135 + 24)) & *(_DWORD *)(v135 + 32));
          *(_DWORD *)v136 = 1381265262;
          *(_QWORD *)(v136 + 8) = v40;
          *(_QWORD *)(v136 + 16) = *(_QWORD *)(v39 + 696);
          *(_QWORD *)(v136 + 24) = 0LL;
        }
        goto LABEL_235;
      }
LABEL_116:
      v71 = -1073737728;
      goto LABEL_245;
    }
    v125->Next = 0LL;
LABEL_30:
    *((_DWORD *)&v20->Next + 2) = Size;
    v173 = (_SLIST_ENTRY *)((char *)&v20->Next + 12);
    memset((char *)&v20->Next + 12, 0, v160 - 16);
    v20 = v173;
    goto LABEL_31;
  }
  if ( v9 )
    v23 = (char *)v14->StartVa + v14->ByteOffset;
  else
    v23 = (char *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) + *(unsigned int *)(*(_QWORD *)(a2 + 48) + 44LL));
  v174 = v23;
  v172 = 0;
  v24 = (((((_WORD)v22 - 1) & 0xFFF) + ((unsigned __int16)v23 & 0xFFFu)) >> 12) + ((v22 - 1) >> 12) + 1;
  v148 = v24;
  if ( !*(_BYTE *)(v12 + 5776) || *(_DWORD *)(v17 + 444) )
  {
    v25 = 0;
  }
  else
  {
    v24 = 0;
    v23 = (char *)Src;
    v174 = Src;
    v148 = 0;
    if ( *(_DWORD *)(v17 + 432) == 2 )
    {
      v24 = 0;
      v25 = 7 / *(unsigned __int8 *)(v17 + 430) + 1;
      v167 = v25;
    }
    else
    {
      v25 = 1;
      v167 = 1;
    }
  }
  while ( 1 )
  {
    v26 = (*(_DWORD *)(v12 + 2152) << 12) - ((unsigned __int16)v23 & 0xFFFu);
    v166 = v26;
    if ( (unsigned int)v26 > v22 )
    {
      v26 = v22;
      v166 = v22;
    }
    if ( *(_BYTE *)(v12 + 5776) && !*(_DWORD *)(v17 + 444) )
      break;
LABEL_17:
    if ( ((int (__fastcall *)(__int64, _QWORD, char *, __int64, int *, _QWORD))v180)(v18, 0LL, v23, v26, &v182, 0LL) < 0 )
    {
      v71 = -2147482880;
      goto LABEL_245;
    }
    v27 = v172 + 1;
    v19 = v182 + v154;
    v23 = (char *)v174 + v166;
    v28 = v168 == v166;
    v22 = v168 - v166;
    v154 += v182;
    v168 -= v166;
    ++v172;
    v174 = v23;
    if ( v28 )
    {
      v29 = v148;
      v20 = 0LL;
      goto LABEL_20;
    }
    v24 = v148;
    v18 = v179;
    v25 = v167;
  }
  v94 = v150;
  v95 = v150 + v25;
  v165 = v95;
  if ( (unsigned int)v95 < *(_DWORD *)(a2 + 132) )
  {
    _mm_lfence();
    v96 = *(_DWORD *)(a2 + 12 * v95 + 140);
  }
  else
  {
    v165 = *(_DWORD *)(a2 + 132);
    v96 = *(_DWORD *)(a2 + 36);
  }
  v161 = 12LL * v150;
  v97 = v96 - *(_DWORD *)(v161 + a2 + 140);
  if ( v97 < (unsigned int)v26 )
    v26 = v97;
  v166 = v26;
  v177 = (unsigned int)(v26 - 1) >> 12;
  v152 = ((_WORD)v26 - 1) & 0xFFF;
  Sizeb = v177 + ((v152 + ((unsigned __int16)v23 & 0xFFFu)) >> 12);
  if ( Sizeb )
  {
    v100 = v165;
    if ( v94 >= v165 )
    {
LABEL_175:
      v148 = Sizeb + 1 + v24;
LABEL_176:
      v150 = v100;
      goto LABEL_17;
    }
    v101 = 0;
    v102 = 0;
    v103 = (int *)(v161 + a2 + 140);
    v162 = *(_DWORD *)(v161 + a2 + 140);
    v104 = v165 - v94;
    do
    {
      v105 = *v103;
      v103 += 3;
      v106 = v105 - v162;
      if ( ((v106 + (_BYTE)v23) & 0x1F) != 0 )
        v101 = 1;
      if ( (v106 & 0x1F) != 0 )
        v102 = 1;
      --v104;
    }
    while ( v104 );
    v24 = v148;
    v18 = v179;
    v26 = (unsigned int)v26;
    v98 = v101;
    v156 = v102;
    v8 = a1;
    if ( !v101 )
    {
LABEL_174:
      v100 = v165;
      goto LABEL_175;
    }
    v99 = v156;
    if ( (unsigned int)v26 <= 0x1000 )
      v99 = 0;
  }
  else
  {
    v98 = ((unsigned __int8)v23 & 3) != 0 && *(_DWORD *)(v17 + 448) != 1;
    v99 = 0;
  }
  v157 = v99;
  if ( !v98 )
    goto LABEL_174;
  P = 0LL;
  if ( *(_DWORD *)(v17 + 432) == 2 )
    v107 = 7 / *(unsigned __int8 *)(v17 + 430) + 1;
  else
    v107 = 1;
  v108 = v107 * *(unsigned __int16 *)(v17 + 428);
  v109 = v26;
  v149 = v108;
  if ( (unsigned int)v26 > v108 )
    v109 = v108;
  v110 = *(KSPIN_LOCK **)(v17 + 24);
  Sizec = v109;
  v111 = v110 + 1;
  if ( !v99 )
    v111 = v110 + 3;
  v163 = v111;
  v112 = KeAcquireSpinLockRaiseToDpc(v110);
  v113 = (KSPIN_LOCK *)*v163;
  if ( (KSPIN_LOCK *)*v163 != v163 )
  {
    v114 = *v113;
    if ( (KSPIN_LOCK *)v113[1] != v163 || *(KSPIN_LOCK **)(v114 + 8) != v113 )
      __fastfail(3u);
    *v163 = v114;
    *(_QWORD *)(v114 + 8) = v163;
    P = (char *)(v113 - 1);
  }
  KeReleaseSpinLock(*(PKSPIN_LOCK *)(v17 + 24), v112);
  if ( P )
  {
    v115 = Sizec;
    *((_DWORD *)P + 8) = Sizec;
    v116 = v174;
    *((_QWORD *)P + 3) = v174;
    v117 = (void *)*((_QWORD *)P + 5);
LABEL_172:
    memmove(v117, v116, v115);
    v121 = v176;
    v122 = (_SLIST_ENTRY ***)(P + 8);
    if ( *v176 != &v175 )
      __fastfail(3u);
    v18 = v179;
    v26 = v166;
    v23 = (char *)v174;
    *v122 = &v175;
    *((_QWORD *)P + 2) = v121;
    *v121 = v122;
    v176 = (_SLIST_ENTRY ***)(P + 8);
    v148 += v177 + ((v152 + (*((_DWORD *)P + 10) & 0xFFFu)) >> 12) + 1;
    v100 = v165;
    goto LABEL_176;
  }
  v118 = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x40uLL, 0x70627375u);
  P = v118;
  if ( !v118 )
    goto LABEL_116;
  memset(v118, 0, 0x40uLL);
  *(_DWORD *)P = 1919378772;
  if ( v157 )
    ContiguousNodeMemory = (PVOID)MmAllocateContiguousNodeMemory(v149, 0LL, -1LL, 0LL, 4, 0x80000000);
  else
    ContiguousNodeMemory = ExAllocatePoolWithTag(NonPagedPoolNx, v149, 0x70627375u);
  v164 = ContiguousNodeMemory;
  if ( ContiguousNodeMemory )
  {
    memset(ContiguousNodeMemory, 0, v149);
    *((_DWORD *)P + 8) = Sizec;
    *((_QWORD *)P + 3) = v174;
    P[48] = v157;
    *((_QWORD *)P + 5) = v164;
    *((_DWORD *)P + 9) = v149;
    v120 = IoAllocateMdl(v164, v149, 0, 0, 0LL);
    v158 = v120;
    if ( v120 )
    {
      MmBuildMdlForNonPagedPool(v120);
      v115 = Sizec;
      v116 = v174;
      *((_QWORD *)P + 7) = v158;
      v117 = v164;
      goto LABEL_172;
    }
  }
  v123 = (struct _MDL *)*((_QWORD *)P + 7);
  if ( v123 )
    IoFreeMdl(v123);
  v124 = (void *)*((_QWORD *)P + 5);
  if ( v124 )
  {
    if ( P[48] )
      MmFreeContiguousMemory(v124);
    else
      ExFreePoolWithTag(v124, 0);
  }
  ExFreePoolWithTag(P, 0);
  v71 = -1073737728;
LABEL_245:
  v13 = v153;
  v70 = Mdl;
LABEL_76:
  v72 = &v175[-1].Next + 1;
  p_Next = &v175->Next;
  v74 = (__int64)(&v175->Next[-1].Next + 1);
  if ( &v175 != (_SLIST_ENTRY **)v175 )
  {
    do
    {
      v139 = *p_Next;
      v140 = p_Next[1];
      if ( *((_SLIST_ENTRY ***)&(*p_Next)->Next + 1) != p_Next || (_SLIST_ENTRY **)v140->Next != p_Next )
        __fastfail(3u);
      v140->Next = v139;
      *((_QWORD *)&v139->Next + 1) = v140;
      v141 = (struct _MDL *)v72[7];
      if ( v141 )
        IoFreeMdl(v141);
      v142 = (void *)v72[5];
      if ( v142 )
      {
        if ( *((_BYTE *)v72 + 48) )
          MmFreeContiguousMemory(v142);
        else
          ExFreePoolWithTag(v142, 0);
      }
      ExFreePoolWithTag(v72, 0);
      p_Next = (_SLIST_ENTRY **)(v74 + 8);
      v72 = (_QWORD *)v74;
      v74 = *(_QWORD *)(v74 + 8) - 8LL;
    }
    while ( &v175 != p_Next );
    v13 = v153;
  }
  if ( v70 )
  {
    IoFreeMdl(v70);
    v13 = v153;
  }
  if ( v13 )
    ExFreePoolWithTag(v13, 0x70627375u);
  return v71;
}
