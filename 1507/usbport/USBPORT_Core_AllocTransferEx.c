/*
 * XREFs of USBPORT_Core_AllocTransferEx @ 0x1C001A930
 * Callers:
 *     USBPORT_SendCommand @ 0x1C000AD10 (USBPORT_SendCommand.c)
 *     USBPORT_ProcessURB @ 0x1C0020160 (USBPORT_ProcessURB.c)
 *     USBPORT_SendCommandEx @ 0x1C003B990 (USBPORT_SendCommandEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0021480 (memmove.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C003F074 (USBPORT_NtStatus_TO_UsbdStatus.c)
 *     UsbFreeToLookaside @ 0x1C0040F74 (UsbFreeToLookaside.c)
 */

__int64 __fastcall USBPORT_Core_AllocTransferEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  char v9; // cl
  char *v10; // rbx
  ULONG_PTR v12; // r14
  void *v13; // r12
  struct _MDL *v14; // r8
  ULONG_PTR v15; // rax
  ULONG_PTR v16; // r15
  ULONG_PTR v17; // r15
  __int64 v18; // r10
  PSLIST_ENTRY v19; // r9
  int v20; // r11d
  __int64 v21; // rcx
  unsigned int v22; // r12d
  char *v23; // r11
  unsigned int v24; // edx
  int v25; // ecx
  int v26; // r9d
  unsigned int v27; // r8d
  int v28; // edx
  int v29; // eax
  unsigned int v30; // r8d
  int v31; // edx
  bool v32; // zf
  int v33; // eax
  unsigned int v34; // r12d
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  unsigned int v38; // ecx
  __int64 v39; // rax
  _SLIST_ENTRY *v40; // rax
  unsigned int v41; // edx
  unsigned int v42; // ecx
  __int64 v43; // r15
  ULONG_PTR v44; // r15
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  ULONG_PTR v48; // rax
  KIRQL v49; // dl
  _DWORD *v50; // r8
  POOL_TYPE v51; // ecx
  _QWORD *v52; // rax
  ULONG_PTR v53; // r9
  _QWORD *v54; // r8
  ULONG_PTR v55; // rdx
  int v56; // ecx
  __int64 v57; // rdx
  signed __int32 v58; // edi
  __int64 v59; // rcx
  _QWORD *v60; // rcx
  unsigned int v61; // edi
  ULONG_PTR v62; // rcx
  _QWORD *v63; // rcx
  _QWORD *v64; // rdx
  char *v65; // rcx
  __int64 v66; // rax
  unsigned int v67; // eax
  __int64 v68; // rdx
  _WORD *v69; // rax
  unsigned int v70; // esi
  _QWORD *v71; // rbx
  _QWORD *v72; // rax
  __int64 v73; // rdi
  __int64 v75; // rdx
  __int64 (__fastcall *v76)(__int64, __int64, __int64, __int64); // rax
  __int64 v77; // r8
  __int64 v78; // rcx
  ULONG_PTR v79; // r9
  __int64 v80; // rcx
  void *v81; // rdx
  PVOID v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  struct _MDL *v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rdx
  __int64 v90; // rcx
  void *v91; // rdx
  __int64 v92; // rax
  int v93; // ecx
  char v94; // r9
  volatile signed __int32 *v95; // rcx
  char v96; // r10
  __int64 v97; // rdx
  struct _MDL *v98; // r15
  int Next; // ecx
  int v100; // ecx
  char v101; // al
  int v102; // eax
  unsigned int v103; // ecx
  unsigned int v104; // eax
  KSPIN_LOCK *v105; // rcx
  KSPIN_LOCK *v106; // rax
  KIRQL v107; // r8
  KSPIN_LOCK *v108; // rcx
  KSPIN_LOCK v109; // rdx
  size_t v110; // r8
  void *v111; // rdx
  void *v112; // rcx
  char *v113; // rax
  PVOID ContiguousMemory; // rax
  struct _MDL *v115; // rax
  _QWORD **v116; // rdx
  struct _MDL *v117; // rcx
  void *v118; // rcx
  __int64 v119; // rcx
  __int64 v120; // rax
  __int64 v121; // rcx
  signed __int32 v122; // edi
  __int64 v123; // rcx
  unsigned int v124; // eax
  _WORD *v125; // rdi
  __int64 i; // rcx
  __int64 v127; // r8
  __int64 v128; // rcx
  __int64 v129; // rax
  __int64 v130; // rax
  __int64 v131; // rdx
  _QWORD *v132; // rcx
  struct _MDL *v133; // rcx
  void *v134; // rcx
  unsigned int Size; // [rsp+48h] [rbp-B9h]
  unsigned int Sizea; // [rsp+48h] [rbp-B9h]
  char Sizeb; // [rsp+48h] [rbp-B9h]
  unsigned int Sizec; // [rsp+48h] [rbp-B9h]
  unsigned int Size_4; // [rsp+4Ch] [rbp-B5h]
  int Size_4a; // [rsp+4Ch] [rbp-B5h]
  ULONG Size_4b; // [rsp+4Ch] [rbp-B5h]
  unsigned int v142; // [rsp+50h] [rbp-B1h]
  unsigned int v143; // [rsp+54h] [rbp-ADh]
  char v144; // [rsp+54h] [rbp-ADh]
  int v145; // [rsp+58h] [rbp-A9h]
  PMDL Mdl; // [rsp+60h] [rbp-A1h]
  KIRQL v147; // [rsp+68h] [rbp-99h]
  unsigned int v148; // [rsp+6Ch] [rbp-95h]
  PVOID VirtualAddress; // [rsp+70h] [rbp-91h]
  KSPIN_LOCK *VirtualAddressa; // [rsp+70h] [rbp-91h]
  PVOID VirtualAddressb; // [rsp+70h] [rbp-91h]
  unsigned int P; // [rsp+78h] [rbp-89h]
  unsigned int Pa; // [rsp+78h] [rbp-89h]
  KSPIN_LOCK *Pb; // [rsp+78h] [rbp-89h]
  _SLIST_ENTRY *v155; // [rsp+80h] [rbp-81h]
  int v156; // [rsp+88h] [rbp-79h]
  unsigned int v157; // [rsp+8Ch] [rbp-75h]
  int v158; // [rsp+90h] [rbp-71h]
  PVOID PoolWithTag; // [rsp+98h] [rbp-69h]
  void *v160; // [rsp+A0h] [rbp-61h]
  _QWORD *v161; // [rsp+A8h] [rbp-59h] BYREF
  _QWORD **v162; // [rsp+B0h] [rbp-51h]
  void *Src; // [rsp+B8h] [rbp-49h]
  ULONG_PTR v164; // [rsp+C0h] [rbp-41h]
  unsigned int v165; // [rsp+C8h] [rbp-39h]
  ULONG_PTR v166; // [rsp+D0h] [rbp-31h]
  __int64 v167; // [rsp+D8h] [rbp-29h]
  _QWORD *v168; // [rsp+E0h] [rbp-21h]
  int v169; // [rsp+E8h] [rbp-19h] BYREF
  int v170; // [rsp+ECh] [rbp-15h]
  volatile signed __int32 *v171; // [rsp+F0h] [rbp-11h]
  struct _MDL *v172; // [rsp+F8h] [rbp-9h]
  char v173; // [rsp+148h] [rbp+47h]

  v9 = 0;
  Src = 0LL;
  v10 = 0LL;
  v173 = 0;
  v171 = 0LL;
  v12 = *(_QWORD *)(a1 + 64);
  v13 = 0LL;
  PoolWithTag = 0LL;
  v14 = 0LL;
  Mdl = 0LL;
  Size_4 = 0;
  v156 = 0;
  if ( *(_DWORD *)v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x4F444648uLL, 0LL);
  v15 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)v15 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, v15, 0x48706950uLL, 0LL);
  v16 = *(_QWORD *)(v15 + 24);
  if ( *(_DWORD *)(v16 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v16, 0x66725045uLL, 0LL);
  v17 = *(_QWORD *)(v16 + 24);
  v166 = v17;
  if ( *(_DWORD *)(v17 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v17, 0x50456368uLL, 0LL);
  v18 = *(_QWORD *)(v12 + 2144);
  v19 = 0LL;
  v155 = 0LL;
  v20 = 0;
  v145 = 0;
  v167 = v18;
  v164 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 104LL);
  v162 = &v161;
  v161 = &v161;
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
      Src = v81;
    }
    else
    {
      v82 = MmMapLockedPagesSpecifyCache((PMDL)v80, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x10u);
      v18 = v167;
      v19 = 0LL;
      v81 = v82;
      Src = v82;
      v20 = 0;
      v14 = 0LL;
    }
    if ( !v81 )
    {
      v83 = *(_QWORD *)(a1 + 64);
      if ( !*(_QWORD *)(v83 + 40) )
      {
LABEL_101:
        v70 = -1073737728;
        goto LABEL_75;
      }
      v84 = *(_QWORD *)(v83 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v83 + 24)) & *(_DWORD *)(v83 + 32));
      *(_DWORD *)v84 = 828602484;
LABEL_100:
      *(_QWORD *)(v84 + 8) = a2;
      *(_QWORD *)(v84 + 16) = *(unsigned int *)(a2 + 36);
      *(_QWORD *)(v84 + 24) = 0LL;
      goto LABEL_101;
    }
    if ( ((unsigned __int8)v81 & 0x1F) == 0 || (*(_DWORD *)(v17 + 32) & 2) != 0 || !*(_DWORD *)(v17 + 444) )
      goto LABEL_108;
    if ( (((((unsigned __int16)*(_DWORD *)(a2 + 36) - 1) & 0xFFF) + ((unsigned __int16)Src & 0xFFFu)) >> 12)
       + ((unsigned int)(*(_DWORD *)(a2 + 36) - 1) >> 12)
       + 1 < 2
      && ((unsigned __int8)Src & 7) == 0 )
    {
      v14 = 0LL;
LABEL_108:
      v9 = 0;
      goto LABEL_8;
    }
    PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, *(unsigned int *)(a2 + 36), 0x70627375u);
    v13 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v85 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v85 + 40) )
      {
        v86 = *(_QWORD *)(v85 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v85 + 24)) & *(_DWORD *)(v85 + 32));
        *(_DWORD *)v86 = 845379700;
        *(_QWORD *)(v86 + 8) = a2;
        *(_QWORD *)(v86 + 16) = *(unsigned int *)(a2 + 36);
        *(_QWORD *)(v86 + 24) = 0LL;
      }
      v70 = -1073737728;
      v14 = 0LL;
      goto LABEL_75;
    }
    v87 = IoAllocateMdl(PoolWithTag, *(_DWORD *)(a2 + 36), 0, 0, 0LL);
    Mdl = v87;
    v14 = v87;
    if ( !v87 )
    {
      v88 = *(_QWORD *)(a1 + 64);
      if ( !*(_QWORD *)(v88 + 40) )
        goto LABEL_101;
      v84 = *(_QWORD *)(v88 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v88 + 24)) & *(_DWORD *)(v88 + 32));
      *(_DWORD *)v84 = 862156916;
      goto LABEL_100;
    }
    MmBuildMdlForNonPagedPool(v87);
    if ( *(_DWORD *)(v17 + 448) == 1 || *(_DWORD *)(v17 + 444) == 1 )
    {
      v89 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v89 + 40) )
      {
        v90 = *(_QWORD *)(v89 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v89 + 24)) & *(_DWORD *)(v89 + 32));
        v91 = Src;
        *(_DWORD *)v90 = 878934132;
        *(_QWORD *)(v90 + 8) = a2;
        *(_QWORD *)(v90 + 16) = *(unsigned int *)(a2 + 36);
        *(_QWORD *)(v90 + 24) = v91;
      }
      else
      {
        v91 = Src;
      }
      memmove(PoolWithTag, v91, *(unsigned int *)(a2 + 36));
    }
    v18 = v167;
    v9 = 1;
    v14 = Mdl;
    v19 = 0LL;
    v173 = 1;
    v20 = 0;
  }
LABEL_8:
  v22 = *(_DWORD *)(a2 + 36);
  if ( !v22 || !*(_DWORD *)(v12 + 2152) )
  {
    v28 = 0;
    v30 = 0;
    v158 = 0;
LABEL_20:
    v31 = 152 * v28;
    v32 = *(_WORD *)(a2 + 2) == 10;
    P = 24 * v30 + 952;
    v165 = v31;
    if ( v32 )
      v33 = 56 * *(_DWORD *)(a2 + 132) + 72;
    else
      v33 = 0;
    Size_4a = v33;
    v34 = 24 * v30 + 952 + v33 + v31;
    v35 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v35 + 40) )
    {
      v36 = *(_QWORD *)(v35 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
      *(_DWORD *)v36 = 1935888980;
      v37 = *(unsigned int *)(*(_QWORD *)(v12 + 1096) + 80LL);
      *(_QWORD *)(v36 + 16) = v34;
      *(_QWORD *)(v36 + 24) = v30;
      *(_QWORD *)(v36 + 8) = v37;
    }
    if ( !v20 )
      goto LABEL_32;
    v38 = v20 + 16;
    Size = v20 + 16;
    if ( g_LookasideEntries )
    {
      if ( v38 < 0x1000 )
      {
        VirtualAddress = (PVOID)v38;
        v39 = g_LookasideEntries[(unsigned __int64)v38 >> 9];
        v171 = (volatile signed __int32 *)v39;
        if ( v39 )
        {
          ++*(_DWORD *)(v39 + 36);
          v164 = v39 + 16;
          v19 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v39 + 16));
          if ( v19
            || (v79 = v164,
                ++*(_DWORD *)(v164 + 24),
                (v19 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, ULONG_PTR))(v79 + 48))(
                                       *(unsigned int *)(v79 + 36),
                                       *(unsigned int *)(v79 + 44),
                                       *(unsigned int *)(v79 + 40),
                                       v79)) != 0LL) )
          {
            v40 = (_SLIST_ENTRY *)v171;
            _InterlockedIncrement(v171 + 1);
            goto LABEL_30;
          }
          v38 = Size;
        }
      }
    }
    VirtualAddress = (PVOID)v38;
    v155 = (_SLIST_ENTRY *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, v38, 0x70627375u);
    v19 = v155;
    if ( !v155 )
      goto LABEL_31;
    v40 = 0LL;
LABEL_30:
    v19->Next = v40;
    *((_DWORD *)&v19->Next + 2) = Size;
    v155 = (_SLIST_ENTRY *)((char *)&v19->Next + 12);
    memset((char *)&v19->Next + 12, 0, (size_t)VirtualAddress - 16);
    v19 = v155;
LABEL_31:
    if ( !v19 )
    {
      if ( (*(_DWORD *)(a2 + 32) & 0x10) == 0 )
        goto LABEL_186;
      v119 = *(_QWORD *)(v17 + 696);
      if ( !v119
        || *(_DWORD *)(a2 + 36) > *(_DWORD *)v119
        || _InterlockedCompareExchange((volatile signed __int32 *)(v119 + 48), 1, 0) )
      {
        v19 = 0LL;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(v17 + 696) + 72LL) = KeGetCurrentThread();
        v120 = *(_QWORD *)(v17 + 696);
        v19 = *(PSLIST_ENTRY *)(v120 + 56);
        v145 = *(_DWORD *)(v120 + 64);
      }
      v155 = v19;
      if ( !v19 )
      {
        v70 = -1073737728;
        goto LABEL_246;
      }
    }
LABEL_32:
    v41 = v34 + *(_DWORD *)(*(_QWORD *)(v12 + 1096) + 80LL);
    v143 = v41;
    if ( v41 < v34 )
    {
      v70 = -2147482880;
      goto LABEL_236;
    }
    if ( !v41 )
      goto LABEL_202;
    v42 = v41 + 16;
    Sizea = v41 + 16;
    if ( g_LookasideEntries )
    {
      if ( v42 < 0x1000 )
      {
        v164 = v42;
        v43 = g_LookasideEntries[(unsigned __int64)v42 >> 9];
        if ( v43 )
        {
          ++*(_DWORD *)(v43 + 36);
          v10 = (char *)ExpInterlockedPopEntrySList((PSLIST_HEADER)(v43 + 16));
          if ( v10
            || (v75 = *(unsigned int *)(v43 + 60),
                v76 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v43 + 64),
                v77 = *(unsigned int *)(v43 + 56),
                v78 = *(unsigned int *)(v43 + 52),
                ++*(_DWORD *)(v43 + 40),
                (v10 = (char *)v76(v78, v75, v77, v43 + 16)) != 0LL) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v43 + 4));
            *(_QWORD *)v10 = v43;
            v44 = v164;
            goto LABEL_39;
          }
          v42 = Sizea;
        }
      }
    }
    v44 = v42;
    v10 = (char *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, v42, 0x70627375u);
    if ( !v10 )
      goto LABEL_40;
    *(_QWORD *)v10 = 0LL;
LABEL_39:
    *((_DWORD *)v10 + 2) = Sizea;
    v10 += 12;
    memset(v10, 0, v44 - 16);
LABEL_40:
    if ( v10 )
    {
LABEL_41:
      v45 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v45 + 40) )
      {
        v46 = *(_QWORD *)(v45 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
        v47 = a4;
        *(_DWORD *)v46 = 1381264481;
        *(_QWORD *)(v46 + 8) = v10;
        *(_QWORD *)(v46 + 16) = a2;
        *(_QWORD *)(v46 + 24) = a4;
      }
      else
      {
        v47 = a4;
      }
      *((_DWORD *)v10 + 33) = a6;
      *((_QWORD *)v10 + 28) = a5;
      *((_DWORD *)v10 + 12) = 1131967060;
      *(_QWORD *)(v10 + 108) = 0LL;
      *((_QWORD *)v10 + 26) = v47;
      *((_QWORD *)v10 + 29) = a2;
      *((_QWORD *)v10 + 32) = a3;
      *((_QWORD *)v10 + 54) = v10;
      *((_DWORD *)v10 + 50) = -1;
      *((_QWORD *)v10 + 37) = 0LL;
      *((_QWORD *)v10 + 38) = 0LL;
      *((_QWORD *)v10 + 33) = 0LL;
      *((_QWORD *)v10 + 34) = 0LL;
      *((_QWORD *)v10 + 35) = 0LL;
      *((_QWORD *)v10 + 36) = 0LL;
      *((_QWORD *)v10 + 60) = 0LL;
      *((_QWORD *)v10 + 61) = 0LL;
      *((_QWORD *)v10 + 62) = 0LL;
      *((_QWORD *)v10 + 63) = 0LL;
      *(_QWORD *)v10 = 0LL;
      *((_QWORD *)v10 + 1) = 0LL;
      *((_QWORD *)v10 + 41) = 0LL;
      *((_QWORD *)v10 + 42) = 0LL;
      *((_QWORD *)v10 + 2) = 0LL;
      *((_QWORD *)v10 + 3) = 0LL;
      *((_QWORD *)v10 + 4) = 0LL;
      *((_QWORD *)v10 + 5) = 0LL;
      *((_QWORD *)v10 + 39) = 0LL;
      *((_QWORD *)v10 + 40) = 0LL;
      v48 = *(_QWORD *)(a1 + 64);
      v164 = v48;
      if ( *(_DWORD *)v48 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v48, 0x4F444648uLL, 0LL);
      v49 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v48 + 4608));
      v147 = v49;
      *(_DWORD *)(v164 + 4616) = 1;
      v50 = *(_DWORD **)(a1 + 64);
      if ( *v50 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v50, 0x4F444648uLL, 0LL);
      if ( v10 == (char *)-440LL )
      {
        v61 = -1073741811;
      }
      else
      {
        v51 = ExDefaultNonPagedPoolType;
        *((_QWORD *)v10 + 55) = 0LL;
        v52 = ExAllocatePoolWithTag(v51, 0x38uLL, 0x70627375u);
        v53 = v166;
        v54 = v52;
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
          v54 = (_QWORD *)(v166 + 640);
        }
        v55 = *(_QWORD *)(a1 + 64);
        v168 = v54;
        if ( *(_DWORD *)v55 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, v55, 0x4F444648uLL, 0LL);
        v56 = *(_DWORD *)(v53 + 96);
        if ( ((v56 - 2) & 0xFFFFFFFA) != 0 || v56 == 6 )
        {
          if ( v54 == (_QWORD *)(v53 + 640) )
          {
            if ( *(_QWORD *)(v55 + 40) )
            {
              v122 = _InterlockedExchangeAdd((volatile signed __int32 *)(v55 + 24), 0xFFFFFFFF);
              v54 = v168;
              v123 = *(_QWORD *)(v55 + 40) + 32LL * ((unsigned int)(v122 - 1) & *(_DWORD *)(v55 + 32));
              *(_DWORD *)v123 = 726823013;
              *(_QWORD *)(v123 + 8) = v53;
              *(_QWORD *)(v123 + 16) = 0LL;
              *(_QWORD *)(v123 + 24) = v10;
            }
            ++*(_DWORD *)(v53 + 552);
          }
          else
          {
            v54[3] = v53;
            *((_DWORD *)v54 + 4) = 1718767685;
            v54[4] = v10;
            *((_DWORD *)v54 + 10) = 1920225349;
            v54 = v168;
            v168[6] = KeGetCurrentThread();
            v57 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v57 + 40) )
            {
              v58 = _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 24), 0xFFFFFFFF);
              v54 = v168;
              v59 = *(_QWORD *)(v57 + 40) + 32LL * ((unsigned int)(v58 - 1) & *(_DWORD *)(v57 + 32));
              *(_DWORD *)v59 = 728920165;
              *(_QWORD *)(v59 + 8) = v53;
              *(_QWORD *)(v59 + 16) = v54;
              *(_QWORD *)(v59 + 24) = v10;
            }
            v60 = *(_QWORD **)(v53 + 520);
            *v54 = v53 + 512;
            v54[1] = v60;
            if ( *v60 != v53 + 512 )
              __fastfail(3u);
            *v60 = v54;
            *(_QWORD *)(v53 + 520) = v54;
          }
          *((_QWORD *)v10 + 55) = v54;
          v61 = 0;
        }
        else
        {
          v61 = -1073741810;
          if ( v54 != (_QWORD *)(v53 + 640) )
            ExFreePoolWithTag(v54, 0x70627375u);
        }
        v49 = v147;
      }
      v62 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)v62 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v62, 0x4F444648uLL, 0LL);
      *(_DWORD *)(v62 + 4616) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)(v62 + 4608), v49);
      if ( (v61 & 0xC0000000) != 0xC0000000 )
      {
        *((_DWORD *)v10 + 30) = v34;
        v63 = v10 + 416;
        *((_QWORD *)v10 + 56) = &v10[v34];
        *((_QWORD *)v10 + 51) = v10 + 400;
        *((_QWORD *)v10 + 50) = v10 + 400;
        *((_QWORD *)v10 + 53) = v10 + 416;
        *((_QWORD *)v10 + 52) = v10 + 416;
        v64 = v161;
        if ( v161 == &v161 )
        {
          *((_QWORD *)v10 + 53) = v10 + 416;
          *v63 = v63;
        }
        else
        {
          *v63 = v161;
          *((_QWORD *)v10 + 53) = v162;
          v64[1] = v63;
          **((_QWORD **)v10 + 53) = v10 + 416;
          v162 = &v161;
          v161 = &v161;
        }
        *((_DWORD *)v10 + 140) = v158;
        v65 = &v10[P];
        *((_DWORD *)v10 + 141) = v158;
        v66 = v165;
        if ( v165 )
          *((_QWORD *)v10 + 71) = v65;
        if ( Size_4a )
        {
          *((_QWORD *)v10 + 64) = &v65[v66];
          *((_DWORD *)v10 + 130) = *(unsigned __int8 *)(v166 + 430);
        }
        else
        {
          *((_QWORD *)v10 + 64) = 0LL;
          *((_DWORD *)v10 + 130) = 0;
        }
        v67 = v34 + *(_DWORD *)(*(_QWORD *)(v12 + 1096) + 80LL);
        *((_DWORD *)v10 + 230) = 0;
        *((_DWORD *)v10 + 29) = v67;
        *((_DWORD *)v10 + 32) = 0;
        if ( a3 )
        {
          v68 = 16LL;
          *((_WORD *)v10 + 262) = *(_WORD *)(a3 + 140);
          *((_WORD *)v10 + 263) = *(_WORD *)(a3 + 142);
          v69 = v10 + 528;
          do
          {
            *v69 = *(_WORD *)((char *)v69 + a3 - (_QWORD)v10 - 280);
            ++v69;
            --v68;
          }
          while ( v68 );
        }
        else
        {
          *((_DWORD *)v10 + 131) = -1;
          v125 = v10 + 528;
          for ( i = 16LL; i; --i )
            *v125++ = 63;
        }
        if ( Size_4a )
          _InterlockedOr((volatile signed __int32 *)v10 + 27, 0x20u);
        if ( a7 )
        {
          _InterlockedOr((volatile signed __int32 *)v10 + 27, 0x4000u);
          *((_QWORD *)v10 + 30) = a7;
          *((_QWORD *)v10 + 31) = a8;
        }
        _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x20u);
        if ( v173 )
        {
          v13 = 0LL;
          *((_QWORD *)v10 + 12) = Src;
          v14 = 0LL;
          *((_QWORD *)v10 + 9) = PoolWithTag;
          *((_QWORD *)v10 + 10) = Mdl;
          v10[69] = 1;
          Mdl = 0LL;
        }
        else
        {
          v13 = PoolWithTag;
          v14 = Mdl;
        }
        *((_QWORD *)v10 + 110) = v155;
        *((_DWORD *)v10 + 222) = v145;
        *(_QWORD *)(a2 + 72) = 0xDEADF00DDEADF00DuLL;
        *(_QWORD *)(a2 + 64) = v10;
        v70 = 0;
        goto LABEL_75;
      }
      v124 = USBPORT_NtStatus_TO_UsbdStatus(v61);
      v17 = v166;
      v70 = v124;
      v19 = v155;
LABEL_236:
      if ( v19 )
      {
        v129 = *(_QWORD *)(v17 + 696);
        if ( v129 && *(PSLIST_ENTRY *)(v129 + 56) == v19 )
          *(_DWORD *)(v129 + 48) = 0;
        else
          UsbFreeToLookaside(v19);
      }
      if ( v10 )
      {
        v130 = *(_QWORD *)(v17 + 696);
        if ( v130 && *(char **)(v130 + 32) == v10 )
          *(_DWORD *)(v130 + 24) = 0;
        else
          UsbFreeToLookaside(v10);
      }
      goto LABEL_246;
    }
    v17 = v166;
    v41 = v143;
    v19 = v155;
LABEL_202:
    if ( (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
    {
      v121 = *(_QWORD *)(v17 + 696);
      if ( !v121
        || v41 > *(_DWORD *)(v121 + 28)
        || _InterlockedCompareExchange((volatile signed __int32 *)(v121 + 24), 1, 0) )
      {
        v10 = 0LL;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(v17 + 696) + 40LL) = KeGetCurrentThread();
        memset(*(void **)(*(_QWORD *)(v17 + 696) + 32LL), 0, *(unsigned int *)(*(_QWORD *)(v17 + 696) + 28LL));
        v41 = v143;
        v19 = v155;
        v10 = *(char **)(*(_QWORD *)(v17 + 696) + 32LL);
      }
      if ( v10 )
        goto LABEL_41;
    }
    else
    {
      v10 = 0LL;
    }
    v127 = *(_QWORD *)(a1 + 64);
    v70 = -1073737728;
    if ( *(_QWORD *)(v127 + 40) )
    {
      v128 = *(_QWORD *)(v127 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v127 + 24)) & *(_DWORD *)(v127 + 32));
      *(_DWORD *)v128 = 1381265262;
      *(_QWORD *)(v128 + 8) = v41;
      *(_QWORD *)(v128 + 16) = *(_QWORD *)(v17 + 696);
      *(_QWORD *)(v128 + 24) = 0LL;
    }
    goto LABEL_236;
  }
  if ( v9 )
    v23 = (char *)v14->StartVa + v14->ByteOffset;
  else
    v23 = (char *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) + *(unsigned int *)(*(_QWORD *)(a2 + 48) + 44LL));
  v160 = v23;
  v24 = (((((_WORD)v22 - 1) & 0xFFF) + ((unsigned __int16)v23 & 0xFFFu)) >> 12) + ((v22 - 1) >> 12) + 1;
  v158 = 0;
  v142 = v24;
  if ( !*(_BYTE *)(v12 + 5776) || *(_DWORD *)(v17 + 444) )
  {
    v25 = 0;
  }
  else
  {
    v24 = 0;
    v23 = (char *)Src;
    v160 = Src;
    v142 = 0;
    if ( *(_DWORD *)(v17 + 432) == 2 )
    {
      v24 = 0;
      v25 = 7 / *(unsigned __int8 *)(v17 + 430) + 1;
      v156 = v25;
    }
    else
    {
      v25 = 1;
      v156 = 1;
    }
  }
  while ( 1 )
  {
    v26 = (unsigned __int16)v23 & 0xFFF;
    v27 = (*(_DWORD *)(v12 + 2152) << 12) - v26;
    v157 = v27;
    if ( v27 > v22 )
    {
      v27 = v22;
      v157 = v22;
    }
    if ( *(_BYTE *)(v12 + 5776) && !*(_DWORD *)(v17 + 444) )
      break;
LABEL_17:
    if ( ((int (__fastcall *)(__int64, _QWORD, char *, _QWORD, int *, _QWORD))v164)(v18, 0LL, v23, v27, &v169, 0LL) < 0 )
    {
      v70 = -2147482880;
      goto LABEL_246;
    }
    v28 = v158 + 1;
    v29 = v169 + v145;
    v23 = (char *)v160 + v157;
    v145 += v169;
    ++v158;
    v160 = v23;
    v22 -= v157;
    if ( !v22 )
    {
      v30 = v142;
      v20 = v29;
      v19 = 0LL;
      goto LABEL_20;
    }
    v24 = v142;
    v18 = v167;
    v25 = v156;
  }
  v92 = Size_4;
  v148 = Size_4 + v25;
  if ( Size_4 + v25 < *(_DWORD *)(a2 + 132) )
  {
    _mm_lfence();
    v92 = Size_4;
    v93 = *(_DWORD *)(a2 + 12LL * v148 + 140);
  }
  else
  {
    v148 = *(_DWORD *)(a2 + 132);
    v93 = *(_DWORD *)(a2 + 36);
  }
  v172 = (struct _MDL *)(12 * v92 + a2 + 140);
  if ( v93 - LODWORD(v172->Next) < v27 )
    v27 = v93 - LODWORD(v172->Next);
  v157 = v27;
  v165 = (v27 - 1) >> 12;
  v170 = ((_WORD)v27 - 1) & 0xFFF;
  Pa = v165 + ((unsigned int)(v26 + v170) >> 12);
  if ( Pa )
  {
    v94 = 0;
    if ( Size_4 >= v148 )
      goto LABEL_174;
    v96 = 0;
    v97 = v148 - Size_4;
    v98 = v172;
    do
    {
      Next = (int)v98->Next;
      v98 = (struct _MDL *)((char *)v98 + 12);
      v100 = Next - *(_DWORD *)(12 * v92 + a2 + 140);
      if ( (((_BYTE)v100 + (_BYTE)v23) & 0x1F) != 0 )
        v94 = 1;
      if ( (v100 & 0x1F) != 0 )
        v96 = 1;
      --v97;
    }
    while ( v97 );
    v10 = (char *)v171;
    v17 = v166;
    v24 = v142;
    Sizeb = v96;
    v18 = v167;
    if ( !v94 )
      goto LABEL_174;
    v101 = Sizeb;
    v95 = v171;
    if ( v27 <= 0x1000 )
      v101 = (char)v171;
    v144 = v101;
  }
  else
  {
    if ( ((unsigned __int8)v23 & 3) == 0 || *(_DWORD *)(v17 + 448) == Pa + 1 )
      v94 = 0;
    else
      v94 = Pa + 1;
    v144 = 0;
    v95 = 0LL;
  }
  if ( !v94 )
  {
LABEL_174:
    v142 = Pa + 1 + v24;
LABEL_175:
    Size_4 = v148;
    goto LABEL_17;
  }
  Pb = (KSPIN_LOCK *)v95;
  if ( *(_DWORD *)(v17 + 432) == 2 )
    v102 = 7 / *(unsigned __int8 *)(v17 + 430) + 1;
  else
    v102 = 1;
  v103 = v102 * *(unsigned __int16 *)(v17 + 428);
  v104 = v27;
  Size_4b = v103;
  if ( v27 > v103 )
    v104 = v103;
  v105 = *(KSPIN_LOCK **)(v17 + 24);
  Sizec = v104;
  v106 = v105 + 1;
  if ( !v144 )
    v106 = v105 + 3;
  VirtualAddressa = v106;
  v107 = KeAcquireSpinLockRaiseToDpc(v105);
  v108 = (KSPIN_LOCK *)*VirtualAddressa;
  if ( (KSPIN_LOCK *)*VirtualAddressa != VirtualAddressa )
  {
    v109 = *v108;
    if ( (KSPIN_LOCK *)v108[1] != VirtualAddressa || *(KSPIN_LOCK **)(v109 + 8) != v108 )
      __fastfail(3u);
    *VirtualAddressa = v109;
    *(_QWORD *)(v109 + 8) = VirtualAddressa;
    Pb = v108 - 1;
  }
  KeReleaseSpinLock(*(PKSPIN_LOCK *)(v17 + 24), v107);
  if ( Pb )
  {
    v110 = Sizec;
    *((_DWORD *)Pb + 8) = Sizec;
    v111 = v160;
    Pb[3] = (KSPIN_LOCK)v160;
    v112 = (void *)Pb[5];
LABEL_172:
    memmove(v112, v111, v110);
    v116 = v162;
    Pb[1] = (KSPIN_LOCK)&v161;
    Pb[2] = (KSPIN_LOCK)v116;
    if ( *v116 != &v161 )
      __fastfail(3u);
    v18 = v167;
    v27 = v157;
    v23 = (char *)v160;
    *v116 = Pb + 1;
    v162 = (_QWORD **)(Pb + 1);
    v142 += v165 + ((v170 + (Pb[5] & 0xFFF)) >> 12) + 1;
    goto LABEL_175;
  }
  v113 = (char *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x40uLL, 0x70627375u);
  Pb = (KSPIN_LOCK *)v113;
  if ( !v113 )
    goto LABEL_186;
  memset(v113, 0, 0x40uLL);
  *(_DWORD *)Pb = 1919378772;
  if ( v144 )
    ContiguousMemory = MmAllocateContiguousMemory(Size_4b, (PHYSICAL_ADDRESS)-1LL);
  else
    ContiguousMemory = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, Size_4b, 0x70627375u);
  VirtualAddressb = ContiguousMemory;
  if ( ContiguousMemory )
  {
    memset(ContiguousMemory, 0, Size_4b);
    *((_DWORD *)Pb + 8) = Sizec;
    Pb[3] = (KSPIN_LOCK)v160;
    *((_BYTE *)Pb + 48) = v144;
    Pb[5] = (KSPIN_LOCK)VirtualAddressb;
    *((_DWORD *)Pb + 9) = Size_4b;
    v115 = IoAllocateMdl(VirtualAddressb, Size_4b, 0, 0, 0LL);
    v172 = v115;
    if ( v115 )
    {
      MmBuildMdlForNonPagedPool(v115);
      v110 = Sizec;
      v111 = v160;
      Pb[7] = (KSPIN_LOCK)v172;
      v112 = VirtualAddressb;
      goto LABEL_172;
    }
  }
  v117 = (struct _MDL *)Pb[7];
  if ( v117 )
    IoFreeMdl(v117);
  v118 = (void *)Pb[5];
  if ( v118 )
  {
    if ( *((_BYTE *)Pb + 48) )
      MmFreeContiguousMemory(v118);
    else
      ExFreePoolWithTag(v118, 0);
  }
  ExFreePoolWithTag(Pb, 0);
LABEL_186:
  v70 = -1073737728;
LABEL_246:
  v14 = Mdl;
  v13 = PoolWithTag;
LABEL_75:
  v71 = v161 - 1;
  v72 = v161;
  v73 = *v161 - 8LL;
  if ( &v161 != v161 )
  {
    do
    {
      v131 = *v72;
      v132 = (_QWORD *)v72[1];
      if ( *(_QWORD **)(*v72 + 8LL) != v72 || (_QWORD *)*v132 != v72 )
        __fastfail(3u);
      *v132 = v131;
      *(_QWORD *)(v131 + 8) = v132;
      v133 = (struct _MDL *)v71[7];
      if ( v133 )
        IoFreeMdl(v133);
      v134 = (void *)v71[5];
      if ( v134 )
      {
        if ( *((_BYTE *)v71 + 48) )
          MmFreeContiguousMemory(v134);
        else
          ExFreePoolWithTag(v134, 0);
      }
      ExFreePoolWithTag(v71, 0);
      v72 = (_QWORD *)(v73 + 8);
      v71 = (_QWORD *)v73;
      v73 = *(_QWORD *)(v73 + 8) - 8LL;
    }
    while ( &v161 != v72 );
    v14 = Mdl;
  }
  if ( v14 )
    IoFreeMdl(v14);
  if ( v13 )
    ExFreePoolWithTag(v13, 0x70627375u);
  return v70;
}
