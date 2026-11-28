/*
 * XREFs of TcpTcbReassemblyRetrieveSegments @ 0x1C00689F4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012FED4 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbSetReassembly @ 0x1C00688B8 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C00957B0 (TcpTcbReassemblyAllocateState.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00B82A8 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00B844C (TcpTcbReassemblyFreeHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C012C530 (TcpTcbReassemblyAdvanceHeader.c)
 *     TcpTcbReassemblyFreeMdlChain @ 0x1C012C770 (TcpTcbReassemblyFreeMdlChain.c)
 *     TcpFindUrgentBoundary @ 0x1C0130564 (TcpFindUrgentBoundary.c)
 */

__int64 __fastcall TcpTcbReassemblyRetrieveSegments(__int64 a1, __int64 *a2, _QWORD **a3, int a4, int a5, _BYTE *a6)
{
  __int64 *v7; // rbx
  __int64 *v10; // rdi
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // r13
  int v14; // ebp
  PMDL *p_Mdl; // r12
  ULONG v16; // ebp
  __int64 *v17; // r14
  ULONG v18; // edx
  struct _MDL *v19; // rax
  PMDL v20; // rbp
  __int64 v21; // rax
  unsigned int v22; // ebp
  __int64 *v23; // rcx
  __int64 v24; // rdx
  __int64 *v25; // r8
  __int64 *v26; // rax
  __int64 **v27; // rdx
  __int64 *v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rax
  _QWORD *v31; // rax
  int v32; // ecx
  _QWORD *v33; // rcx
  int v34; // ebp
  _QWORD *v35; // rbx
  __int64 v36; // rax
  __int64 v37; // rbx
  _QWORD *v38; // rax
  bool v39; // zf
  __int64 *v40; // rbp
  __int64 v41; // rdx
  int v42; // r8d
  __int64 v43; // rcx
  unsigned int v44; // ebx
  int v45; // r14d
  __int64 v46; // r8
  int v47; // ecx
  int v48; // eax
  int v49; // r9d
  int v50; // edx
  unsigned int v51; // eax
  __int64 *v52; // rbx
  __int64 v53; // rax
  int v54; // edx
  __int64 v55; // rdx
  struct _MDL *v56; // rcx
  int UrgentBoundary; // eax
  int v58; // r10d
  PMDL Mdl; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v60[64]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v61; // [rsp+80h] [rbp+8h]

  v7 = a2;
  v61 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 0x10) == 0 )
    return 0LL;
  TcpTcbSetReassembly(a1, 1);
  v10 = **(__int64 ***)(a1 + 704);
  if ( !v10 || *((_DWORD *)v10 + 5) - a5 > 0 )
    return 0LL;
  while ( 1 )
  {
    v11 = *((unsigned int *)v10 + 5);
    if ( (int)v11 - a5 >= 0 )
      break;
    v39 = *((_DWORD *)v10 + 6) == 0;
    v40 = (__int64 *)v10[4];
    if ( !*((_DWORD *)v10 + 6) )
      goto LABEL_67;
    if ( !*v7 )
    {
      v44 = a4 - v11;
      if ( *((_DWORD *)v40 + 2) - *((_DWORD *)v10 + 7) < (unsigned int)(a4 - v11) )
        v44 = *((_DWORD *)v40 + 2) - *((_DWORD *)v10 + 7);
      goto LABEL_65;
    }
    v41 = *(_QWORD *)(*v7 + 8);
    v42 = v11 - a4;
    v43 = *((unsigned int *)v10 + 7);
    v44 = *(_DWORD *)(v41 + 24) - v42;
    if ( *((_DWORD *)v40 + 2) - (int)v43 < v44 )
      v44 = *((_DWORD *)v40 + 2) - v43;
    RtlCopyBufferToMdl(v40[2] + v43, *(_QWORD *)(v41 + 8), (unsigned int)(*(_DWORD *)(v41 + 16) + v42), v44, v60);
    v45 = *((_DWORD *)v10 + 5);
    if ( (*(_BYTE *)(a1 + 601) & 4) != 0 && (*(_QWORD *)(a1 + 704) || !(unsigned int)TcpTcbReassemblyAllocateState(a1)) )
    {
      v46 = *(_QWORD *)(a1 + 704);
      v47 = v45 + v44;
      v48 = *(_DWORD *)(v46 + 48);
      v49 = *(_DWORD *)(v46 + 44);
      v50 = v48 + v49;
      if ( !v48 )
        goto LABEL_63;
      if ( v45 - v49 < 0 )
      {
        if ( v47 - v49 >= 0 )
        {
          if ( v47 - v50 > 0 )
          {
LABEL_63:
            *(_DWORD *)(v46 + 44) = v45;
            *(_DWORD *)(*(_QWORD *)(a1 + 704) + 48LL) = v44;
          }
          else
          {
            *(_DWORD *)(v46 + 44) = v45;
            *(_DWORD *)(*(_QWORD *)(a1 + 704) + 48LL) = v50 - v45;
          }
        }
      }
      else if ( v45 - v50 <= 0 && v47 - v50 > 0 )
      {
        *(_DWORD *)(v46 + 48) = v47 - v49;
      }
      TcpTcbSetReassembly(a1, 1);
    }
LABEL_65:
    v51 = *((_DWORD *)v10 + 7);
    *((_DWORD *)v10 + 5) += v44;
    *((_DWORD *)v10 + 6) -= v44;
    if ( v51 + v44 < v51 )
    {
      v13 = *v10;
      goto LABEL_91;
    }
    v39 = *((_DWORD *)v10 + 6) == 0;
    *((_DWORD *)v10 + 7) = v51 + v44;
LABEL_67:
    if ( v39 )
    {
      LOBYTE(v11) = 1;
      *a6 |= *((_BYTE *)v10 + 16);
      v52 = (__int64 *)*v10;
      TcpTcbReassemblyCleanupHeader(a1, v10, v11);
      v10 = v52;
    }
    else if ( *((_DWORD *)v40 + 2) == *((_DWORD *)v10 + 7) )
    {
      v53 = *v40;
      *((_DWORD *)v10 + 7) = 0;
      v10[4] = v53;
      v54 = *((_DWORD *)v40 + 2);
      *(_DWORD *)(*(_QWORD *)(a1 + 704) + 24LL) -= v54;
      v55 = (unsigned int)-v54;
      _InterlockedExchangeAdd64(&ReassemblySize, (int)v55);
      LOBYTE(v55) = 1;
      TcpTcbReassemblyFreeHeaderData(v40, v55);
      --*(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL);
    }
    if ( !v10 )
      return 0LL;
    v7 = a2;
  }
  if ( (int)v11 - a5 > 0 )
    return 0LL;
  if ( (*(_WORD *)(a1 + 120) & 0x100) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x10000000) != 0 )
    {
      if ( *(_DWORD *)(a1 + 352) == (_DWORD)v11 )
        return 0LL;
    }
    else if ( *(_DWORD *)(a1 + 348) == (_DWORD)v11 )
    {
      return 0LL;
    }
    v12 = *((_DWORD *)v10 + 6);
    UrgentBoundary = TcpFindUrgentBoundary(a1, (unsigned int)v11, v12);
    if ( UrgentBoundary != v58 )
      v12 = UrgentBoundary - v58;
  }
  else
  {
    v12 = *((_DWORD *)v10 + 6);
  }
  v13 = *v10;
  if ( v12 )
  {
    v14 = *((_DWORD *)v10 + 7);
    p_Mdl = &Mdl;
    Mdl = 0LL;
    v16 = v12 + v14;
    v17 = (__int64 *)v10[4];
    if ( !v17 )
    {
LABEL_91:
      LOBYTE(v11) = 1;
      TcpTcbReassemblyCleanupHeader(a1, v10, v11);
      goto LABEL_49;
    }
    while ( v16 )
    {
      v18 = *((_DWORD *)v17 + 2);
      if ( v16 < v18 )
        v18 = v16;
      v16 -= v18;
      v19 = IoAllocateMdl((PVOID)v17[2], v18, 0, 0, 0LL);
      *p_Mdl = v19;
      if ( !v19 )
      {
        v56 = Mdl;
        goto LABEL_90;
      }
      MmBuildMdlForNonPagedPool(v19);
      v17 = (__int64 *)*v17;
      p_Mdl = (PMDL *)*p_Mdl;
      if ( !v17 )
        break;
    }
    v20 = Mdl;
    if ( !Mdl )
      goto LABEL_91;
    v21 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
            TcpTcbReassemblyFreeNetBufferList,
            0LL,
            Mdl,
            *((unsigned int *)v10 + 7),
            v12,
            1);
    if ( !v21 )
    {
      v56 = v20;
LABEL_90:
      TcpTcbReassemblyFreeMdlChain(v56);
      goto LABEL_91;
    }
    v22 = v12;
    v61 = v12;
    if ( (v10[2] & 8) != 0 )
      *(_DWORD *)(v21 + 136) |= 0x80000000;
    else
      *(_DWORD *)(v21 + 136) &= ~0x80000000;
    if ( !*a2 )
      *a2 = v21;
    if ( *a3 )
      **a3 = v21;
    *a3 = (_QWORD *)v21;
  }
  else
  {
    v22 = 0;
  }
  if ( v12 < *((_DWORD *)v10 + 6) )
  {
    *a6 |= v10[2] & 0xFE;
    TcpTcbReassemblyAdvanceHeader(a1, v10, v12);
    return v22;
  }
  v23 = 0LL;
  *a6 |= *((_BYTE *)v10 + 16);
  v24 = *(_QWORD *)(a1 + 704);
  v25 = *(__int64 **)(v24 + 16);
  v26 = v25;
  if ( v25 )
  {
    do
    {
      if ( v26 == v10 )
        break;
      v23 = v26;
      v26 = (__int64 *)v26[1];
    }
    while ( v26 );
    if ( v26 )
    {
      if ( v23 )
        v23[1] = v10[1];
      else
        *(_QWORD *)(v24 + 16) = v25[1];
    }
  }
  v27 = *(__int64 ***)(a1 + 704);
  v28 = 0LL;
  v29 = *v27;
  if ( !*v27 )
    goto LABEL_34;
  do
  {
    if ( v29 == v10 )
      break;
    v28 = v29;
    v29 = (__int64 *)*v29;
  }
  while ( v29 );
  if ( v28 )
    *v28 = *v10;
  else
LABEL_34:
    *v27 = (__int64 *)**v27;
  v30 = *(_QWORD *)(a1 + 704);
  if ( *(__int64 **)(v30 + 8) == v10 )
    *(_QWORD *)(v30 + 8) = v28;
  v31 = *(_QWORD **)(a1 + 704);
  if ( !*v31 )
  {
    v31[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 704) + 48LL) )
      TcpTcbSetReassembly(a1, 0);
  }
  v32 = *((_DWORD *)v10 + 6) + *((_DWORD *)v10 + 7);
  *(_DWORD *)(*(_QWORD *)(a1 + 704) + 24LL) -= v32;
  _InterlockedExchangeAdd64(&ReassemblySize, -v32);
  v33 = (_QWORD *)v10[4];
  v34 = 0;
  if ( v33 )
  {
    do
    {
      v35 = (_QWORD *)*v33;
      ExFreePoolWithTag(v33, 0x48526354u);
      ++v34;
      v33 = v35;
    }
    while ( v35 );
  }
  v36 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v36 >= *(_DWORD *)ReassemblyPool )
    v36 = (unsigned int)(*(_DWORD *)ReassemblyPool - 1);
  v37 = *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v36);
  if ( !*(_BYTE *)(v37 + 112) )
    PplpLazyInitializeLookasideList((__int64)ReassemblyPool, *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v36));
  ++*(_DWORD *)(v37 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v37) >= *(_WORD *)(v37 + 16) )
  {
    ++*(_DWORD *)(v37 + 32);
    (*(void (__fastcall **)(__int64 *, __int64))(v37 + 56))(v10, v37);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v37, (PSLIST_ENTRY)v10);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL) -= v34;
  --*(_WORD *)(*(_QWORD *)(a1 + 704) + 32LL);
LABEL_49:
  **(_QWORD **)(a1 + 704) = v13;
  v38 = *(_QWORD **)(a1 + 704);
  if ( !*v38 )
  {
    v38[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 704) + 48LL) )
      TcpTcbSetReassembly(a1, 0);
  }
  return v61;
}
