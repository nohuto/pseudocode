/*
 * XREFs of TcpTcbReassemblyRetrieveSegments @ 0x1C005D070
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C01366B0 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     TcpTcbSetReassembly @ 0x1C005DCA8 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00A68C8 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C00AB0F4 (TcpTcbReassemblyAllocateState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C0132C7C (TcpTcbReassemblyAdvanceHeader.c)
 *     TcpTcbReassemblyFreeMdlChain @ 0x1C0132E44 (TcpTcbReassemblyFreeMdlChain.c)
 *     TcpFindUrgentBoundary @ 0x1C0136D14 (TcpFindUrgentBoundary.c)
 */

__int64 __fastcall TcpTcbReassemblyRetrieveSegments(__int64 a1, __int64 *a2, _QWORD **a3, int a4, int a5, _BYTE *a6)
{
  __int64 *v7; // rbx
  __int64 v9; // r8
  __int64 *v10; // rdi
  unsigned int v12; // r11d
  unsigned int v13; // ebx
  __int64 v14; // r13
  int v15; // ebp
  PMDL *p_Mdl; // r15
  ULONG v17; // ebp
  __int64 *v18; // r14
  ULONG v19; // edx
  struct _MDL *v20; // rax
  PMDL v21; // rbp
  __int64 v22; // rax
  unsigned int v23; // ebp
  __int64 *v24; // rcx
  __int64 v25; // rdx
  __int64 *v26; // r8
  __int64 *v27; // rax
  __int64 **v28; // rdx
  __int64 *v29; // rcx
  __int64 *v30; // rax
  __int64 v31; // rax
  _QWORD *v32; // rax
  int v33; // ecx
  _QWORD *v34; // rcx
  int v35; // ebp
  _QWORD *v36; // rbx
  unsigned int v37; // r8d
  unsigned int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rbx
  _QWORD *v42; // rax
  bool v43; // zf
  _DWORD *v44; // r14
  __int64 v45; // rdx
  int v46; // r11d
  __int64 v47; // rcx
  unsigned int v48; // r8d
  unsigned int v49; // r15d
  unsigned int v50; // ebx
  int v51; // ebp
  __int64 v52; // r8
  int v53; // ecx
  int v54; // eax
  int v55; // r9d
  __int64 v56; // rdx
  unsigned int v57; // eax
  __int64 v58; // rax
  int v59; // edx
  void *v60; // rcx
  __int64 *v61; // rbx
  struct _MDL *v62; // rcx
  int UrgentBoundary; // eax
  int v64; // r11d
  PMDL Mdl; // [rsp+30h] [rbp-48h] BYREF
  char v66[64]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v67; // [rsp+80h] [rbp+8h]
  __int64 *v68; // [rsp+88h] [rbp+10h]

  v68 = a2;
  v7 = a2;
  v67 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 0x10) == 0 )
    return 0LL;
  LOBYTE(a2) = 1;
  TcpTcbSetReassembly(a1, a2);
  v10 = **(__int64 ***)(a1 + 704);
  if ( !v10 || *((_DWORD *)v10 + 5) - a5 > 0 )
    return 0LL;
  while ( 1 )
  {
    v12 = *((_DWORD *)v10 + 5);
    if ( (int)(v12 - a5) >= 0 )
      break;
    v43 = *((_DWORD *)v10 + 6) == 0;
    v44 = (_DWORD *)v10[4];
    if ( !*((_DWORD *)v10 + 6) )
      goto LABEL_66;
    if ( !*v7 )
    {
      v50 = v44[2] - *((_DWORD *)v10 + 7);
      if ( v50 >= a4 - v12 )
        v50 = a4 - v12;
      goto LABEL_64;
    }
    v45 = *(_QWORD *)(*v7 + 8);
    v46 = v12 - a4;
    v47 = *((unsigned int *)v10 + 7);
    v48 = v44[2] - v47;
    if ( v48 >= *(_DWORD *)(v45 + 24) - v46 )
      v48 = *(_DWORD *)(v45 + 24) - v46;
    v49 = v48;
    RtlCopyBufferToMdl(
      *((_QWORD *)v44 + 2) + v47,
      *(_QWORD *)(v45 + 8),
      (unsigned int)(v46 + *(_DWORD *)(v45 + 16)),
      v48,
      v66);
    v50 = v49;
    v51 = *((_DWORD *)v10 + 5);
    if ( (*(_BYTE *)(a1 + 601) & 4) != 0 && (*(_QWORD *)(a1 + 704) || !(unsigned int)TcpTcbReassemblyAllocateState(a1)) )
    {
      v52 = *(_QWORD *)(a1 + 704);
      v53 = v49 + v51;
      v54 = *(_DWORD *)(v52 + 48);
      v55 = *(_DWORD *)(v52 + 44);
      v56 = (unsigned int)(v54 + v55);
      if ( !v54 )
        goto LABEL_62;
      if ( v51 - v55 < 0 )
      {
        if ( v53 - v55 >= 0 )
        {
          if ( v53 - (int)v56 > 0 )
          {
LABEL_62:
            *(_DWORD *)(v52 + 44) = v51;
            *(_DWORD *)(*(_QWORD *)(a1 + 704) + 48LL) = v49;
          }
          else
          {
            *(_DWORD *)(v52 + 44) = v51;
            v56 = (unsigned int)(v56 - v51);
            *(_DWORD *)(*(_QWORD *)(a1 + 704) + 48LL) = v56;
          }
        }
      }
      else if ( v51 - (int)v56 <= 0 && v53 - (int)v56 > 0 )
      {
        *(_DWORD *)(v52 + 48) = v53 - v55;
      }
      LOBYTE(v56) = 1;
      TcpTcbSetReassembly(a1, v56);
      v50 = v49;
    }
LABEL_64:
    v57 = *((_DWORD *)v10 + 7);
    *((_DWORD *)v10 + 5) += v50;
    *((_DWORD *)v10 + 6) -= v50;
    if ( v50 + v57 < v57 )
    {
      v14 = *v10;
      goto LABEL_93;
    }
    v43 = *((_DWORD *)v10 + 6) == 0;
    *((_DWORD *)v10 + 7) = v50 + v57;
LABEL_66:
    if ( v43 )
    {
      LOBYTE(v9) = 1;
      *a6 |= *((_BYTE *)v10 + 16);
      v61 = (__int64 *)*v10;
      TcpTcbReassemblyCleanupHeader(a1, v10, v9);
      v10 = v61;
    }
    else if ( v44[2] == *((_DWORD *)v10 + 7) )
    {
      v58 = *(_QWORD *)v44;
      *((_DWORD *)v10 + 7) = 0;
      v10[4] = v58;
      v59 = v44[2];
      *(_DWORD *)(*(_QWORD *)(a1 + 704) + 24LL) -= v59;
      _InterlockedExchangeAdd64(&ReassemblySize, -v59);
      v60 = (void *)*((_QWORD *)v44 + 2);
      if ( v60 )
        ExFreePoolWithTag(v60, 0x42526354u);
      ExFreePoolWithTag(v44, 0x48526354u);
      --*(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL);
    }
    if ( !v10 )
      return 0LL;
    v7 = v68;
  }
  if ( *((_DWORD *)v10 + 5) - a5 > 0 )
    return 0LL;
  if ( (*(_WORD *)(a1 + 120) & 0x100) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x10000000) != 0 )
    {
      if ( *(_DWORD *)(a1 + 352) == v12 )
        return 0LL;
    }
    else if ( *(_DWORD *)(a1 + 348) == v12 )
    {
      return 0LL;
    }
    v13 = *((_DWORD *)v10 + 6);
    UrgentBoundary = TcpFindUrgentBoundary(a1, v12, v13);
    if ( UrgentBoundary != v64 )
      v13 = UrgentBoundary - v64;
  }
  else
  {
    v13 = *((_DWORD *)v10 + 6);
  }
  v14 = *v10;
  if ( v13 )
  {
    v15 = *((_DWORD *)v10 + 7);
    p_Mdl = &Mdl;
    Mdl = 0LL;
    v17 = v13 + v15;
    v18 = (__int64 *)v10[4];
    if ( !v18 )
    {
LABEL_93:
      LOBYTE(v9) = 1;
      TcpTcbReassemblyCleanupHeader(a1, v10, v9);
      goto LABEL_49;
    }
    while ( v17 )
    {
      v19 = *((_DWORD *)v18 + 2);
      if ( v17 < v19 )
        v19 = v17;
      v17 -= v19;
      v20 = IoAllocateMdl((PVOID)v18[2], v19, 0, 0, 0LL);
      *p_Mdl = v20;
      if ( !v20 )
      {
        v62 = Mdl;
        goto LABEL_92;
      }
      MmBuildMdlForNonPagedPool(v20);
      v18 = (__int64 *)*v18;
      p_Mdl = (PMDL *)*p_Mdl;
      if ( !v18 )
        break;
    }
    v21 = Mdl;
    if ( !Mdl )
      goto LABEL_93;
    v22 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
            TcpTcbReassemblyFreeNetBufferList,
            0LL,
            Mdl,
            *((unsigned int *)v10 + 7),
            v13,
            1);
    if ( !v22 )
    {
      v62 = v21;
LABEL_92:
      TcpTcbReassemblyFreeMdlChain(v62);
      goto LABEL_93;
    }
    v23 = v13;
    v67 = v13;
    if ( (v10[2] & 8) != 0 )
      *(_DWORD *)(v22 + 136) |= 0x80000000;
    else
      *(_DWORD *)(v22 + 136) &= ~0x80000000;
    if ( !*v68 )
      *v68 = v22;
    if ( *a3 )
      **a3 = v22;
    *a3 = (_QWORD *)v22;
  }
  else
  {
    v23 = 0;
  }
  if ( v13 < *((_DWORD *)v10 + 6) )
  {
    *a6 |= v10[2] & 0xFE;
    TcpTcbReassemblyAdvanceHeader(a1, v10, v13);
    return v23;
  }
  v24 = 0LL;
  *a6 |= *((_BYTE *)v10 + 16);
  v25 = *(_QWORD *)(a1 + 704);
  v26 = *(__int64 **)(v25 + 16);
  v27 = v26;
  if ( v26 )
  {
    do
    {
      if ( v27 == v10 )
        break;
      v24 = v27;
      v27 = (__int64 *)v27[1];
    }
    while ( v27 );
    if ( v27 )
    {
      if ( v24 )
        v24[1] = v10[1];
      else
        *(_QWORD *)(v25 + 16) = v26[1];
    }
  }
  v28 = *(__int64 ***)(a1 + 704);
  v29 = 0LL;
  v30 = *v28;
  if ( !*v28 )
    goto LABEL_34;
  do
  {
    if ( v30 == v10 )
      break;
    v29 = v30;
    v30 = (__int64 *)*v30;
  }
  while ( v30 );
  if ( v29 )
    *v29 = *v10;
  else
LABEL_34:
    *v28 = (__int64 *)**v28;
  v31 = *(_QWORD *)(a1 + 704);
  if ( *(__int64 **)(v31 + 8) == v10 )
    *(_QWORD *)(v31 + 8) = v29;
  v32 = *(_QWORD **)(a1 + 704);
  if ( !*v32 )
  {
    v32[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 704) + 48LL) )
      TcpTcbSetReassembly(a1, 0LL);
  }
  v33 = *((_DWORD *)v10 + 6) + *((_DWORD *)v10 + 7);
  *(_DWORD *)(*(_QWORD *)(a1 + 704) + 24LL) -= v33;
  _InterlockedExchangeAdd64(&ReassemblySize, -v33);
  v34 = (_QWORD *)v10[4];
  v35 = 0;
  if ( v34 )
  {
    do
    {
      v36 = (_QWORD *)*v34;
      ExFreePoolWithTag(v34, 0x48526354u);
      ++v35;
      v34 = v36;
    }
    while ( v36 );
  }
  v37 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v38 = *(_DWORD *)ReassemblyPool - 1;
  if ( v37 < *(_DWORD *)ReassemblyPool )
    v38 = v37;
  v39 = v38;
  v40 = *((_QWORD *)ReassemblyPool + 4);
  v41 = *(_QWORD *)(v40 + 8 * v39);
  if ( !*(_BYTE *)(v41 + 112) )
    PplpLazyInitializeLookasideList((__int64)ReassemblyPool, *(_QWORD *)(v40 + 8 * v39));
  ++*(_DWORD *)(v41 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v41) >= *(_WORD *)(v41 + 16) )
  {
    ++*(_DWORD *)(v41 + 32);
    (*(void (__fastcall **)(__int64 *, __int64))(v41 + 56))(v10, v41);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v41, (PSLIST_ENTRY)v10);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL) -= v35;
  --*(_WORD *)(*(_QWORD *)(a1 + 704) + 32LL);
LABEL_49:
  **(_QWORD **)(a1 + 704) = v14;
  v42 = *(_QWORD **)(a1 + 704);
  if ( !*v42 )
  {
    v42[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 704) + 48LL) )
      TcpTcbSetReassembly(a1, 0LL);
  }
  return v67;
}
