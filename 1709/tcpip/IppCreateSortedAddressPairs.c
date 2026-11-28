/*
 * XREFs of IppCreateSortedAddressPairs @ 0x1C0021960
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0074830 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppEvaluateSortInformation @ 0x1C0025170 (IppEvaluateSortInformation.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C0181F20 (IppDetermineLinkLocalScopeId.c)
 *     IppTraceSortedAddressPairs @ 0x1C0182208 (IppTraceSortedAddressPairs.c)
 *     Ipv6SitePrefixMatch @ 0x1C0182508 (Ipv6SitePrefixMatch.c)
 */

__int64 __fastcall IppCreateSortedAddressPairs(
        __int64 a1,
        PVOID *a2,
        _DWORD *a3,
        __int64 a4,
        unsigned int a5,
        _QWORD *a6,
        unsigned int *a7)
{
  unsigned int v7; // esi
  unsigned __int64 v8; // rax
  _DWORD *v9; // rax
  _DWORD *v10; // r13
  unsigned int i; // ecx
  char v12; // r12
  char v13; // dl
  int v14; // edi
  int v15; // ebx
  unsigned int v16; // r14d
  unsigned int v17; // r8d
  __int64 v18; // r9
  _BYTE *v19; // r15
  __int64 v20; // rax
  __int64 v21; // r15
  _DWORD *v22; // r12
  _DWORD *v23; // r8
  _DWORD *v24; // rdx
  __int64 v25; // rcx
  size_t v26; // rdi
  unsigned __int64 v27; // rax
  PVOID v28; // rax
  __int64 v29; // rbp
  __int64 v30; // rbx
  int v31; // r13d
  __int64 v32; // r14
  __int64 v33; // r15
  PVOID v34; // rbp
  int v35; // r14d
  PVOID v36; // rax
  void *v37; // rbx
  _QWORD *v38; // rcx
  _OWORD *v39; // rdx
  __int64 *v40; // r8
  size_t v41; // r9
  __int64 v42; // rax
  __int128 v43; // xmm0
  __int64 *v44; // rcx
  _QWORD *v45; // rdx
  __int64 v46; // rax
  char v48; // cl
  int v49; // eax
  char v50; // al
  unsigned int v51; // [rsp+40h] [rbp-78h]
  int v52; // [rsp+44h] [rbp-74h] BYREF
  PVOID P; // [rsp+48h] [rbp-70h]
  PVOID PoolWithTag; // [rsp+50h] [rbp-68h]
  PVOID Context; // [rsp+58h] [rbp-60h] BYREF
  _DWORD *v56; // [rsp+60h] [rbp-58h]

  v7 = 0;
  Context = 0LL;
  v52 = 0;
  if ( *a2 || *a3 )
    return 3221225474LL;
  *a6 = 0LL;
  *a7 = 0;
  if ( !a5 )
    return 0LL;
  if ( 28 * (unsigned __int64)a5 > 0xFFFFFFFF )
    return 3221225626LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 28 * a5, 0x73617049u);
  if ( !PoolWithTag )
    return 3221225626LL;
  v8 = 8LL * a5;
  if ( v8 > 0xFFFFFFFF
    || (v9 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v8, 0x73617049u), v56 = v9, (v10 = v9) == 0LL) )
  {
    v7 = -1073741670;
    goto LABEL_49;
  }
  for ( i = 0; i < a5; ++i )
  {
    v9[1] = i;
    *v9 = -1;
    v9 += 2;
  }
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = a4;
  v19 = (_BYTE *)(a4 + 8);
  v20 = a4 + 8;
  do
  {
    if ( *(_BYTE *)v20 == 0xFE )
    {
      v48 = *(_BYTE *)(v20 + 1) & 0xC0;
      if ( v48 == -64 )
      {
        if ( !*(_DWORD *)(v20 + 16) )
          v13 = 1;
      }
      else if ( v48 == (char)0x80 && !*(_DWORD *)(v20 + 16) )
      {
        v12 = 1;
      }
    }
    if ( v13 && v12 )
      break;
    ++v17;
    v20 += 28LL;
  }
  while ( v17 < a5 );
  if ( !v13 )
    goto LABEL_15;
  while ( 1 )
  {
    if ( (*v19 & 0xF0) == 0 )
      goto LABEL_59;
    if ( (*v19 & 0xF0) == 0xF0 )
      goto LABEL_59;
    v49 = Ipv6SitePrefixMatch(a1, v19);
    if ( !v49 )
      goto LABEL_59;
    if ( v15 )
      break;
    v15 = v49;
LABEL_59:
    ++v16;
    v19 += 28;
    if ( v16 >= a5 )
      goto LABEL_60;
  }
  if ( v15 == v49 )
    goto LABEL_59;
  v15 = 0;
LABEL_60:
  v18 = a4;
  v16 = 0;
LABEL_15:
  if ( v12 )
    v14 = IppDetermineLinkLocalScopeId(a1, a5, v18);
  v21 = a5;
  v22 = v10 + 1;
  v23 = v10 + 1;
  v24 = (_DWORD *)(a4 + 24);
  while ( 2 )
  {
    if ( !*v24 && *((_BYTE *)v24 - 16) == 0xFE )
    {
      v50 = *((_BYTE *)v24 - 15) & 0xC0;
      if ( v50 == (char)0x80 )
      {
        if ( v14 )
        {
          *v24 = v14;
          goto LABEL_20;
        }
      }
      else
      {
        if ( v50 != -64 )
          goto LABEL_20;
        if ( v15 )
        {
          *v24 = v15;
          goto LABEL_20;
        }
      }
    }
    else
    {
LABEL_20:
      v25 = v16++;
      v10[2 * v25 + 1] = *v23;
    }
    v24 += 7;
    v23 += 2;
    if ( --v21 )
      continue;
    break;
  }
  v51 = v16;
  if ( !v16 )
  {
LABEL_48:
    ExFreePoolWithTag(v10, 0);
LABEL_49:
    ExFreePoolWithTag(PoolWithTag, 0);
    return v7;
  }
  v26 = v16;
  v27 = 36LL * v16;
  if ( v27 > 0xFFFFFFFF
    || (v28 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v27, 0x73617049u), P = v28, (v29 = (__int64)v28) == 0) )
  {
    v7 = -1073741670;
    goto LABEL_48;
  }
  memset(v28, 0, 36 * v16);
  v30 = (__int64)v10;
  v31 = (int)PoolWithTag;
  v32 = v29;
  v33 = (unsigned int)v26;
  do
  {
    IppEvaluateSortInformation(a1, (unsigned int)&Context, a4 + 28 * *v22, v31, (__int64)&v52, v30, v32);
    v32 += 36LL;
    v22 += 2;
    v30 += 8LL;
    --v33;
  }
  while ( v33 );
  v7 = 0;
  v34 = P;
  v10 = v56;
  if ( Context )
  {
    if ( *((int *)Context + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, Context);
  }
  v35 = v52;
  if ( !v52 )
  {
LABEL_47:
    ExFreePoolWithTag(v34, 0);
    goto LABEL_48;
  }
  if ( 44 * v26 > 0xFFFFFFFF
    || (v36 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(44 * v26), 0x73617049u), (v37 = v36) == 0LL) )
  {
    v7 = -1073741670;
    goto LABEL_47;
  }
  v38 = v36;
  v39 = v34;
  v40 = (__int64 *)v10;
  v41 = v26;
  do
  {
    v42 = *v40++;
    *v38 = v42;
    v38 = (_QWORD *)((char *)v38 + 44);
    v43 = *v39;
    v39 = (_OWORD *)((char *)v39 + 36);
    *(_OWORD *)((char *)v38 - 36) = v43;
    *(_OWORD *)((char *)v38 - 20) = *(_OWORD *)((char *)v39 - 20);
    *((_DWORD *)v38 - 1) = *((_DWORD *)v39 - 1);
    --v41;
  }
  while ( v41 );
  qsort(v37, v26, 0x2CuLL, IppCompareSortAddressInfoQSortProc);
  v44 = (__int64 *)v37;
  v45 = v10;
  do
  {
    v46 = *v44;
    v44 = (__int64 *)((char *)v44 + 44);
    *v45++ = v46;
    --v26;
  }
  while ( v26 );
  if ( (dword_1C01F6F34 & 0x200) != 0 )
    IppTraceSortedAddressPairs((_DWORD)PoolWithTag, a4, (_DWORD)v37, (_DWORD)v10, v51, 0);
  ExFreePoolWithTag(v37, 0);
  ExFreePoolWithTag(v34, 0);
  *a2 = PoolWithTag;
  *a3 = v35;
  *a6 = v10;
  *a7 = v51;
  return 0LL;
}
