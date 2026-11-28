/*
 * XREFs of TxfFsctlListTransLockedFiles @ 0x1C01CD288
 * Callers:
 *     TxfFsctl @ 0x1C0141A24 (TxfFsctl.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0132594 (TxfCreateAndAcquireFcb.c)
 *     TxfReferenceTransaction @ 0x1C01417A0 (TxfReferenceTransaction.c)
 */

__int64 __fastcall TxfFsctlListTransLockedFiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        GUID *a4,
        unsigned int a5,
        __int64 a6,
        unsigned int *a7)
{
  __int64 v10; // r13
  unsigned __int64 v11; // rdi
  unsigned __int32 v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r13
  _QWORD *v15; // rsi
  __int64 v16; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v18; // rdx
  PVOID **v19; // rcx
  PVOID *v20; // r13
  unsigned int v21; // r12d
  _DWORD *v22; // r12
  int v23; // ecx
  const void **v24; // rsi
  _QWORD *v25; // rcx
  int v26; // r8d
  PVOID v27; // rcx
  PVOID *v28; // rax
  char v30; // [rsp+52h] [rbp-D6h] BYREF
  char v31; // [rsp+53h] [rbp-D5h]
  __int64 v32; // [rsp+58h] [rbp-D0h] BYREF
  PVOID v33; // [rsp+60h] [rbp-C8h] BYREF
  PVOID *v34; // [rsp+68h] [rbp-C0h]
  _QWORD *v35; // [rsp+70h] [rbp-B8h]
  _DWORD *v36; // [rsp+78h] [rbp-B0h]
  __int128 v37; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+90h] [rbp-98h]
  __int64 v39; // [rsp+98h] [rbp-90h]
  __int64 v40; // [rsp+A0h] [rbp-88h]
  __int64 v41; // [rsp+A8h] [rbp-80h]
  _QWORD *v42; // [rsp+B0h] [rbp-78h]
  __int128 *v43; // [rsp+B8h] [rbp-70h]
  unsigned int *v44; // [rsp+C0h] [rbp-68h]
  volatile signed __int32 *v45; // [rsp+C8h] [rbp-60h]
  __int64 v46; // [rsp+D0h] [rbp-58h]
  GUID v47; // [rsp+D8h] [rbp-50h] BYREF

  v41 = a1;
  v44 = a7;
  v10 = *(_QWORD *)(a2 + 280);
  v45 = (volatile signed __int32 *)v10;
  v32 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  LODWORD(v37) = 0;
  *((_QWORD *)&v37 + 1) = 0LL;
  v30 = 0;
  v31 = 0;
  v34 = &v33;
  v33 = &v33;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 2689831);
  if ( a4 && a6 && (v11 = 40LL, a3 >= 0x28) && a5 >= 0x28 )
  {
    v47 = *a4;
    v39 = 0LL;
    v40 = 0LL;
    *(GUID *)a6 = v47;
    *(_QWORD *)(a6 + 16) = 0LL;
    *(_QWORD *)(a6 + 24) = 0LL;
    *(_QWORD *)(a6 + 32) = 0LL;
    v12 = TxfReferenceTransaction(0LL, (volatile signed __int32 *)v10, &v47, 0LL, 1, 1, 0, 0, (GUID **)&v32);
    if ( v12 )
      goto LABEL_51;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 2689876);
    v13 = *(_QWORD *)(v10 + 16);
    v38 = v13;
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      NtfsAcquireExclusiveVcb(a1, v13, 1);
    else
      NtfsAcquireSharedVcb(a1, v38, 1);
    v31 = 1;
    v14 = v32;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v32 + 24) + 80LL), 1u);
    v15 = *(_QWORD **)(v14 + 192);
    v40 = 40LL;
    v16 = a6 + 40;
    v46 = a6 + 40;
    *(_QWORD *)(a6 + 32) = 40LL;
    v42 = 0LL;
    while ( v15 != (_QWORD *)(v14 + 192) )
    {
      v35 = v15 - 9;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x3066744Eu);
      v18 = v35;
      PoolWithTag[2] = v35[1];
      *((_DWORD *)PoolWithTag + 6) = *((_DWORD *)v18 + 1);
      v19 = (PVOID **)v34;
      *PoolWithTag = &v33;
      PoolWithTag[1] = v19;
      if ( *v19 != &v33 )
        __fastfail(3u);
      *v19 = (PVOID *)PoolWithTag;
      v34 = (PVOID *)PoolWithTag;
      v15 = (_QWORD *)*v15;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
    v20 = (PVOID *)v33;
    v21 = a5;
    while ( v20 != &v33 )
    {
      v22 = TxfCreateAndAcquireFcb(a1, v45, (__int64)v20[2], 0, &v30);
      v36 = v22;
      v23 = (_DWORD)v20[3] & 0x200100;
      if ( v23 == 0x200000 )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, (int)v22, 0LL, 1, 1LL, 0LL, &v37);
        v24 = (const void **)&v37;
        v43 = &v37;
      }
      else if ( v23 == 2097408 )
      {
        v24 = 0LL;
        v43 = 0LL;
      }
      else
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, (int)v22, 0LL, 0, 0LL, 0LL, &v37);
        v24 = (const void **)&v37;
        v43 = &v37;
      }
      if ( v22[6] )
        NtfsReleaseFcb(a1, (__int64)v22);
      else
        NtfsTeardownStructures(a1, (__int64)v22, 0LL, 0, 0LL);
      v36 = 0LL;
      v30 = 0;
      ++v39;
      if ( v24 )
        v11 += (*(unsigned __int16 *)v24 + 53LL) & 0xFFFFFFFFFFFFFFF8uLL;
      else
        v11 += 48LL;
      v40 = v11;
      v21 = a5;
      if ( v11 <= a5 )
      {
        if ( v24 )
        {
          memmove((void *)(v16 + 40), v24[1], *(unsigned __int16 *)v24);
          *(_WORD *)(v16 + 2 * ((unsigned __int64)*(unsigned __int16 *)v24 >> 1) + 40) = 0;
        }
        else
        {
          *(_WORD *)(v16 + 40) = 0;
        }
        *(_QWORD *)v16 = v11;
        *(_DWORD *)(v16 + 8) = 0;
        v25 = v35;
        if ( (*((_DWORD *)v35 + 1) & 0x100) != 0 )
          *(_DWORD *)(v16 + 8) = 1;
        if ( (*((_DWORD *)v25 + 1) & 0x200000) != 0 )
          *(_DWORD *)(v16 + 8) |= 2u;
        *(_QWORD *)(v16 + 24) = 0LL;
        *(_QWORD *)(v16 + 32) = 0LL;
        *(_QWORD *)(v16 + 16) = v25[1];
        v42 = (_QWORD *)v16;
        v16 = a6 + *(_QWORD *)v16;
        v46 = v16;
      }
      v20 = (PVOID *)*v20;
    }
    if ( v42 )
      *v42 = 0LL;
    else
      *(_QWORD *)(a6 + 32) = 0LL;
    TxfDereferenceTransaction(&v32, 1);
    *(GUID *)a6 = v47;
    *(_QWORD *)(a6 + 16) = v39;
    *(_QWORD *)(a6 + 24) = v11;
    if ( v21 >= v11 )
    {
      v12 = 0;
      *v44 = v11;
      goto LABEL_51;
    }
    *v44 = v21;
    v12 = -2147483643;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_51;
    v26 = 2690180;
  }
  else
  {
    v12 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_51;
    v26 = 2689840;
  }
  NtfsStatusTraceAndDebugInternal(0LL, v12, v26);
LABEL_51:
  if ( v30 )
  {
    if ( v36[6] )
      NtfsReleaseFcb(a1, (__int64)v36);
    else
      NtfsTeardownStructures(a1, (__int64)v36, 0LL, 0, 0LL);
  }
  if ( v31 )
    ExReleaseResourceLite((PERESOURCE)(v38 + 2176));
  while ( 1 )
  {
    v27 = v33;
    if ( v33 == &v33 )
      break;
    v28 = *(PVOID **)v33;
    if ( *((PVOID **)v33 + 1) != &v33 || v28[1] != v33 )
      __fastfail(3u);
    v33 = *(PVOID *)v33;
    v28[1] = &v33;
    ExFreePoolWithTag(v27, 0);
  }
  if ( v32 )
    TxfDereferenceTransaction(&v32, 1);
  return v12;
}
