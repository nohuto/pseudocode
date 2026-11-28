/*
 * XREFs of IppCreateSortedAddressPairs @ 0x1C0055DDC
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0063400 (IpNlpSetSessionInfo.c)
 *     IppSortDestinationAddresses @ 0x1C01721CC (IppSortDestinationAddresses.c)
 * Callees:
 *     IppEvaluateSortInformation @ 0x1C00561C0 (IppEvaluateSortInformation.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C0172078 (IppDetermineLinkLocalScopeId.c)
 *     IppTraceSortedAddressPairs @ 0x1C0172398 (IppTraceSortedAddressPairs.c)
 *     Ipv6SitePrefixMatch @ 0x1C0172678 (Ipv6SitePrefixMatch.c)
 */

__int64 __fastcall IppCreateSortedAddressPairs(
        __int64 a1,
        PVOID *a2,
        _DWORD *a3,
        __int64 a4,
        unsigned int a5,
        _QWORD *a6,
        _DWORD *a7)
{
  unsigned int v7; // esi
  __int64 v8; // r14
  _DWORD *v9; // rax
  _DWORD *v10; // r13
  unsigned int i; // ecx
  char v12; // r12
  char v13; // dl
  int v14; // edi
  int v15; // ebx
  unsigned int v16; // r8d
  __int64 v17; // r9
  _BYTE *v18; // r15
  __int64 v19; // rax
  __int64 v20; // r15
  _DWORD *v21; // r12
  _DWORD *v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rax
  size_t v25; // rdi
  unsigned __int64 v26; // rax
  PVOID v27; // rax
  __int64 v28; // rbp
  __int64 v29; // rbx
  int v30; // r13d
  __int64 v31; // r14
  PVOID v32; // rbp
  int v33; // r14d
  _QWORD *v34; // rax
  _QWORD *v35; // rbx
  _QWORD *v36; // rcx
  __int128 *v37; // rdx
  _QWORD *v38; // r8
  size_t v39; // r9
  __int64 v40; // xmm0_8
  __int128 v41; // xmm0
  _QWORD *v42; // rcx
  _QWORD *v43; // rdx
  __int64 v44; // xmm0_8
  char v46; // cl
  unsigned int v47; // r14d
  int v48; // eax
  char v49; // al
  int v50; // [rsp+40h] [rbp-78h]
  int v51; // [rsp+44h] [rbp-74h] BYREF
  PVOID P; // [rsp+48h] [rbp-70h]
  PVOID PoolWithTag; // [rsp+50h] [rbp-68h]
  PVOID Context; // [rsp+58h] [rbp-60h] BYREF
  _DWORD *v55; // [rsp+60h] [rbp-58h]

  v7 = 0;
  Context = 0LL;
  v51 = 0;
  if ( *a2 || *a3 )
    return 3221225474LL;
  *a6 = 0LL;
  *a7 = 0;
  if ( !a5 )
    return 0LL;
  v8 = a5;
  if ( 28 * (unsigned __int64)a5 > 0xFFFFFFFF )
    return 3221225626LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 28 * a5, 0x73617049u);
  if ( !PoolWithTag )
    return 3221225626LL;
  if ( 12 * (unsigned __int64)a5 > 0xFFFFFFFF
    || (v9 = ExAllocatePoolWithTag((POOL_TYPE)512, 12 * a5, 0x73617049u), v55 = v9, (v10 = v9) == 0LL) )
  {
    v7 = -1073741670;
    goto LABEL_73;
  }
  for ( i = 0; i < a5; ++i )
  {
    v9[1] = i;
    *v9 = -1;
    v9 += 3;
  }
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = a4;
  v18 = (_BYTE *)(a4 + 8);
  v19 = a4 + 8;
  do
  {
    if ( *(_BYTE *)v19 == 0xFE )
    {
      v46 = *(_BYTE *)(v19 + 1) & 0xC0;
      if ( v46 == -64 )
      {
        if ( !*(_DWORD *)(v19 + 16) )
          v13 = 1;
      }
      else if ( v46 == (char)0x80 && !*(_DWORD *)(v19 + 16) )
      {
        v12 = 1;
      }
    }
    if ( v13 && v12 )
      break;
    ++v16;
    v19 += 28LL;
  }
  while ( v16 < a5 );
  if ( !v13 )
    goto LABEL_15;
  v47 = 0;
  while ( 1 )
  {
    if ( (*v18 & 0xF0) == 0 )
      goto LABEL_57;
    if ( (*v18 & 0xF0) == 0xF0 )
      goto LABEL_57;
    v48 = Ipv6SitePrefixMatch(a1, v18);
    if ( !v48 )
      goto LABEL_57;
    if ( v15 )
      break;
    v15 = v48;
LABEL_57:
    ++v47;
    v18 += 28;
    if ( v47 >= a5 )
      goto LABEL_58;
  }
  if ( v15 == v48 )
    goto LABEL_57;
  v15 = 0;
LABEL_58:
  v17 = a4;
  v8 = a5;
LABEL_15:
  if ( v12 )
    v14 = IppDetermineLinkLocalScopeId(a1, a5, v17);
  LODWORD(v20) = 0;
  v21 = v10 + 1;
  v22 = v10 + 1;
  v23 = a4 + 8;
  while ( 2 )
  {
    if ( !*(_DWORD *)(v23 + 16) && *(_BYTE *)v23 == 0xFE )
    {
      v49 = *(_BYTE *)(v23 + 1) & 0xC0;
      if ( v49 == (char)0x80 )
      {
        if ( v14 )
        {
          *(_DWORD *)(v23 + 16) = v14;
          goto LABEL_20;
        }
      }
      else
      {
        if ( v49 != -64 )
          goto LABEL_20;
        if ( v15 )
        {
          *(_DWORD *)(v23 + 16) = v15;
          goto LABEL_20;
        }
      }
    }
    else
    {
LABEL_20:
      v24 = (unsigned int)v20;
      LODWORD(v20) = v20 + 1;
      v10[3 * v24 + 1] = *v22;
    }
    v23 += 28LL;
    v22 += 3;
    if ( --v8 )
      continue;
    break;
  }
  v50 = v20;
  if ( !(_DWORD)v20 )
  {
LABEL_71:
    ExFreePoolWithTag(v10, 0);
LABEL_73:
    ExFreePoolWithTag(PoolWithTag, 0);
    return v7;
  }
  v25 = (unsigned int)v20;
  v26 = 48LL * (unsigned int)v20;
  if ( v26 > 0xFFFFFFFF
    || (v27 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v26, 0x73617049u), P = v27, (v28 = (__int64)v27) == 0) )
  {
    v7 = -1073741670;
    goto LABEL_71;
  }
  memset(v27, 0, (unsigned int)(48 * v20));
  v29 = (__int64)v10;
  v30 = (int)PoolWithTag;
  v31 = v28;
  v20 = (unsigned int)v20;
  do
  {
    IppEvaluateSortInformation(a1, (unsigned int)&Context, a4 + 28 * *v21, v30, (__int64)&v51, v29, v31);
    v31 += 48LL;
    v21 += 3;
    v29 += 12LL;
    --v20;
  }
  while ( v20 );
  v7 = 0;
  v32 = P;
  v10 = v55;
  if ( Context )
  {
    if ( *((int *)Context + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, Context);
  }
  v33 = v51;
  if ( !v51 )
  {
LABEL_69:
    ExFreePoolWithTag(v32, 0);
    goto LABEL_71;
  }
  if ( 60 * v25 > 0xFFFFFFFF
    || (v34 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(60 * v25), 0x73617049u), (v35 = v34) == 0LL) )
  {
    v7 = -1073741670;
    goto LABEL_69;
  }
  v36 = v34;
  v37 = (__int128 *)v32;
  v38 = v10;
  v39 = v25;
  do
  {
    v40 = *v38;
    v38 = (_QWORD *)((char *)v38 + 12);
    *v36 = v40;
    v36 = (_QWORD *)((char *)v36 + 60);
    *((_DWORD *)v36 - 13) = *((_DWORD *)v38 - 1);
    v41 = *v37;
    v37 += 3;
    *((_OWORD *)v36 - 3) = v41;
    *((_OWORD *)v36 - 2) = *(v37 - 2);
    *((_OWORD *)v36 - 1) = *(v37 - 1);
    --v39;
  }
  while ( v39 );
  qsort(v34, v25, 0x3CuLL, (int (__cdecl *)(const void *, const void *))IppCompareSortAddressInfoQSortProc);
  v42 = v35;
  v43 = v10;
  do
  {
    v44 = *v42;
    v42 = (_QWORD *)((char *)v42 + 60);
    *v43 = v44;
    v43 = (_QWORD *)((char *)v43 + 12);
    *((_DWORD *)v43 - 1) = *((_DWORD *)v42 - 13);
    --v25;
  }
  while ( v25 );
  if ( (dword_1C01CFF34 & 0x200) != 0 )
    IppTraceSortedAddressPairs((_DWORD)PoolWithTag, a4, (_DWORD)v35, (_DWORD)v10, v50, 0);
  ExFreePoolWithTag(v35, 0);
  ExFreePoolWithTag(v32, 0);
  *a2 = PoolWithTag;
  *a3 = v33;
  *a6 = v10;
  *a7 = v50;
  return 0LL;
}
