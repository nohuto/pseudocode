/*
 * XREFs of TxfFsctlListTransLockedFiles @ 0x1C01EC968
 * Callers:
 *     TxfFsctl @ 0x1C0156920 (TxfFsctl.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014B7F0 (TxfCreateAndAcquireFcb.c)
 *     TxfReferenceTransaction @ 0x1C0158AA0 (TxfReferenceTransaction.c)
 */

__int64 __fastcall TxfFsctlListTransLockedFiles(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        unsigned int a5,
        __int64 a6,
        unsigned int *a7)
{
  unsigned int v8; // esi
  __int64 v10; // r15
  unsigned __int64 v11; // rdi
  unsigned __int32 v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r15
  _QWORD *v15; // rsi
  __int64 v16; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v18; // rdx
  PVOID *v19; // rcx
  PVOID *v20; // r12
  unsigned int v21; // r15d
  __int64 v22; // r8
  __int64 v23; // r15
  int v24; // ecx
  const void **v25; // rsi
  _QWORD *v26; // rcx
  __int64 v27; // r8
  PVOID v28; // rcx
  PVOID *v29; // rax
  char v31; // [rsp+52h] [rbp-D6h] BYREF
  char v32; // [rsp+53h] [rbp-D5h]
  __int64 v33; // [rsp+58h] [rbp-D0h] BYREF
  PVOID v34; // [rsp+60h] [rbp-C8h] BYREF
  PVOID *v35; // [rsp+68h] [rbp-C0h]
  __int64 v36; // [rsp+70h] [rbp-B8h]
  _QWORD *v37; // [rsp+78h] [rbp-B0h]
  __int64 v38; // [rsp+80h] [rbp-A8h]
  __int128 v39; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+98h] [rbp-90h]
  __int64 v41; // [rsp+A0h] [rbp-88h]
  __int128 *v42; // [rsp+A8h] [rbp-80h]
  _QWORD *v43; // [rsp+B0h] [rbp-78h]
  unsigned int *v44; // [rsp+B8h] [rbp-70h]
  __int64 v45; // [rsp+C0h] [rbp-68h]
  volatile signed __int32 *v46; // [rsp+C8h] [rbp-60h]
  __int64 v47; // [rsp+D0h] [rbp-58h]
  __int128 v48; // [rsp+D8h] [rbp-50h] BYREF

  v8 = a3;
  v45 = a1;
  v44 = a7;
  v10 = *(_QWORD *)(a2 + 288);
  v46 = (volatile signed __int32 *)v10;
  v33 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  LODWORD(v39) = 0;
  *((_QWORD *)&v39 + 1) = 0LL;
  v31 = 0;
  v32 = 0;
  v35 = &v34;
  v34 = &v34;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 2689836LL);
  if ( a4 && a6 && (v11 = 40LL, v8 >= 0x28) && a5 >= 0x28 )
  {
    v48 = *a4;
    v41 = 0LL;
    v40 = 0LL;
    *(_OWORD *)a6 = v48;
    *(_QWORD *)(a6 + 16) = 0LL;
    *(_QWORD *)(a6 + 24) = 0LL;
    *(_QWORD *)(a6 + 32) = 0LL;
    v12 = TxfReferenceTransaction(
            0LL,
            (volatile signed __int32 *)v10,
            (__int64)&v48,
            0LL,
            1,
            1,
            0,
            0,
            (volatile signed __int32 **)&v33);
    if ( v12 )
      goto LABEL_51;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 2689881LL);
    v13 = *(_QWORD *)(v10 + 16);
    v38 = v13;
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      NtfsAcquireExclusiveVcb(a1, v13, 1);
    else
      NtfsAcquireSharedVcb(a1, v38, 1);
    v32 = 1;
    v14 = v33;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v33 + 24) + 80LL), 1u);
    v15 = *(_QWORD **)(v14 + 192);
    v40 = 40LL;
    v16 = a6 + 40;
    v47 = a6 + 40;
    *(_QWORD *)(a6 + 32) = 40LL;
    v43 = 0LL;
    while ( v15 != (_QWORD *)(v14 + 192) )
    {
      v37 = v15 - 9;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x3066744Eu);
      v18 = v37;
      PoolWithTag[2] = v37[1];
      *((_DWORD *)PoolWithTag + 6) = *((_DWORD *)v18 + 1);
      v19 = v35;
      if ( *v35 != &v34 )
        __fastfail(3u);
      *PoolWithTag = &v34;
      PoolWithTag[1] = v19;
      *v19 = PoolWithTag;
      v35 = (PVOID *)PoolWithTag;
      v15 = (_QWORD *)*v15;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
    v20 = (PVOID *)v34;
    v21 = a5;
    while ( v20 != &v34 )
    {
      v23 = TxfCreateAndAcquireFcb(a1, v46, (__int64)v20[2], 0, 0, &v31);
      v36 = v23;
      v24 = (_DWORD)v20[3] & 0x200100;
      if ( v24 == 0x200000 )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, v23, 0LL, 1, 1LL, 0LL, &v39);
        v25 = (const void **)&v39;
        v42 = &v39;
      }
      else if ( v24 == 2097408 )
      {
        v25 = 0LL;
        v42 = 0LL;
      }
      else
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, v23, 0LL, 0, 0LL, 0LL, &v39);
        v25 = (const void **)&v39;
        v42 = &v39;
      }
      if ( *(_DWORD *)(v23 + 24) )
        NtfsReleaseFcb(a1, v23, v22);
      else
        NtfsTeardownStructures(a1, v23, 0LL, 0, 0LL);
      v36 = 0LL;
      v31 = 0;
      ++v41;
      if ( v25 )
        v11 += (*(unsigned __int16 *)v25 + 53LL) & 0xFFFFFFFFFFFFFFF8uLL;
      else
        v11 += 48LL;
      v40 = v11;
      v21 = a5;
      if ( v11 <= a5 )
      {
        if ( v25 )
        {
          memmove((void *)(v16 + 40), v25[1], *(unsigned __int16 *)v25);
          *(_WORD *)(v16 + 2 * ((unsigned __int64)*(unsigned __int16 *)v25 >> 1) + 40) = 0;
        }
        else
        {
          *(_WORD *)(v16 + 40) = 0;
        }
        *(_QWORD *)v16 = v11;
        *(_DWORD *)(v16 + 8) = 0;
        v26 = v37;
        if ( (*((_DWORD *)v37 + 1) & 0x100) != 0 )
          *(_DWORD *)(v16 + 8) = 1;
        if ( (*((_DWORD *)v26 + 1) & 0x200000) != 0 )
          *(_DWORD *)(v16 + 8) |= 2u;
        *(_QWORD *)(v16 + 24) = 0LL;
        *(_QWORD *)(v16 + 32) = 0LL;
        *(_QWORD *)(v16 + 16) = v26[1];
        v43 = (_QWORD *)v16;
        v16 = a6 + *(_QWORD *)v16;
        v47 = v16;
      }
      v20 = (PVOID *)*v20;
    }
    if ( v43 )
      *v43 = 0LL;
    else
      *(_QWORD *)(a6 + 32) = 0LL;
    TxfDereferenceTransaction(&v33, 1);
    *(_OWORD *)a6 = v48;
    *(_QWORD *)(a6 + 16) = v41;
    *(_QWORD *)(a6 + 24) = v11;
    if ( v21 >= v11 )
    {
      v12 = 0;
      *v44 = v11;
      goto LABEL_51;
    }
    *v44 = v21;
    v12 = -2147483643;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_51;
    v27 = 2690186LL;
  }
  else
  {
    v12 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_51;
    v27 = 2689845LL;
  }
  NtfsStatusTraceAndDebugInternal(0LL, v12, v27);
LABEL_51:
  if ( v31 )
  {
    if ( *(_DWORD *)(v36 + 24) )
      NtfsReleaseFcb(a1, v36, a3);
    else
      NtfsTeardownStructures(a1, v36, 0LL, 0, 0LL);
  }
  if ( v32 )
    ExReleaseResourceLite((PERESOURCE)(v38 + 2232));
  while ( 1 )
  {
    v28 = v34;
    if ( v34 == &v34 )
      break;
    v29 = *(PVOID **)v34;
    if ( *((PVOID **)v34 + 1) != &v34 || v29[1] != v34 )
      __fastfail(3u);
    v34 = *(PVOID *)v34;
    v29[1] = &v34;
    ExFreePoolWithTag(v28, 0);
  }
  if ( v33 )
    TxfDereferenceTransaction(&v33, 1);
  return v12;
}
