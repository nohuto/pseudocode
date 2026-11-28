/*
 * XREFs of TxfFsctlListTransLockedFiles @ 0x1C01FB9A4
 * Callers:
 *     TxfFsctl @ 0x1C0150C94 (TxfFsctl.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016704C (TxfCreateAndAcquireFcb.c)
 *     TxfReferenceTransaction @ 0x1C01679D8 (TxfReferenceTransaction.c)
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
  __int64 v10; // r15
  unsigned __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r15
  _QWORD *v15; // rsi
  __int64 v16; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v18; // rdx
  PVOID *v19; // rcx
  PVOID *v20; // r12
  unsigned int v21; // r15d
  __int64 v22; // r15
  int v23; // ecx
  const void **v24; // rsi
  _QWORD *v25; // rcx
  __int64 v26; // r8
  PVOID v27; // rcx
  PVOID *v28; // rax
  _WORD v30[7]; // [rsp+52h] [rbp-D6h] BYREF
  PVOID v31; // [rsp+60h] [rbp-C8h] BYREF
  PVOID *v32; // [rsp+68h] [rbp-C0h]
  __int64 v33; // [rsp+70h] [rbp-B8h]
  _QWORD *v34; // [rsp+78h] [rbp-B0h]
  __int64 v35; // [rsp+80h] [rbp-A8h]
  __int128 v36; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+98h] [rbp-90h]
  __int64 v38; // [rsp+A0h] [rbp-88h]
  __int128 *v39; // [rsp+A8h] [rbp-80h]
  _QWORD *v40; // [rsp+B0h] [rbp-78h]
  unsigned int *v41; // [rsp+B8h] [rbp-70h]
  __int64 v42; // [rsp+C0h] [rbp-68h]
  volatile signed __int32 *v43; // [rsp+C8h] [rbp-60h]
  __int64 v44; // [rsp+D0h] [rbp-58h]
  GUID v45; // [rsp+D8h] [rbp-50h] BYREF

  v42 = a1;
  v41 = a7;
  v10 = *(_QWORD *)(a2 + 288);
  v43 = (volatile signed __int32 *)v10;
  *(_QWORD *)&v30[3] = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  LODWORD(v36) = 0;
  *((_QWORD *)&v36 + 1) = 0LL;
  v30[0] = 0;
  v32 = &v31;
  v31 = &v31;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2689835LL);
  if ( a4 && a6 && (v11 = 40LL, a3 >= 0x28) && a5 >= 0x28 )
  {
    v45 = *a4;
    v38 = 0LL;
    v37 = 0LL;
    *(GUID *)a6 = v45;
    *(_QWORD *)(a6 + 16) = 0LL;
    *(_QWORD *)(a6 + 24) = 0LL;
    *(_QWORD *)(a6 + 32) = 0LL;
    v12 = TxfReferenceTransaction(0LL, v10, &v45, 0LL, 1, 1, 0, 0, (volatile signed __int32 **)&v30[3]);
    if ( v12 )
      goto LABEL_51;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2689880LL);
    v13 = *(_QWORD *)(v10 + 16);
    v35 = v13;
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      NtfsAcquireExclusiveVcb(a1, v13, 1);
    else
      NtfsAcquireSharedVcb(a1, v35, 1);
    HIBYTE(v30[0]) = 1;
    v14 = *(_QWORD *)&v30[3];
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)&v30[3] + 24LL) + 80LL), 1u);
    v15 = *(_QWORD **)(v14 + 192);
    v37 = 40LL;
    v16 = a6 + 40;
    v44 = a6 + 40;
    *(_QWORD *)(a6 + 32) = 40LL;
    v40 = 0LL;
    while ( v15 != (_QWORD *)(v14 + 192) )
    {
      v34 = v15 - 9;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x3066744Eu);
      v18 = v34;
      PoolWithTag[2] = v34[1];
      *((_DWORD *)PoolWithTag + 6) = *((_DWORD *)v18 + 1);
      v19 = v32;
      if ( *v32 != &v31 )
        __fastfail(3u);
      *PoolWithTag = &v31;
      PoolWithTag[1] = v19;
      *v19 = PoolWithTag;
      v32 = (PVOID *)PoolWithTag;
      v15 = (_QWORD *)*v15;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
    v20 = (PVOID *)v31;
    v21 = a5;
    while ( v20 != &v31 )
    {
      v22 = TxfCreateAndAcquireFcb(a1, v43, (__int64)v20[2], 0, 0, v30);
      v33 = v22;
      v23 = (_DWORD)v20[3] & 0x200100;
      if ( v23 == 0x200000 )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 1, 1LL, 0LL, &v36);
        v24 = (const void **)&v36;
        v39 = &v36;
      }
      else if ( v23 == 2097408 )
      {
        v24 = 0LL;
        v39 = 0LL;
      }
      else
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 0, 0LL, 0LL, &v36);
        v24 = (const void **)&v36;
        v39 = &v36;
      }
      if ( *(_DWORD *)(v22 + 24) )
        NtfsReleaseFcb(a1, v22);
      else
        NtfsTeardownStructures(a1, v22, 0LL, 0, 0LL);
      v33 = 0LL;
      LOBYTE(v30[0]) = 0;
      ++v38;
      if ( v24 )
        v11 += (*(unsigned __int16 *)v24 + 53LL) & 0xFFFFFFFFFFFFFFF8uLL;
      else
        v11 += 48LL;
      v37 = v11;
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
        v25 = v34;
        if ( (*((_DWORD *)v34 + 1) & 0x100) != 0 )
          *(_DWORD *)(v16 + 8) = 1;
        if ( (*((_DWORD *)v25 + 1) & 0x200000) != 0 )
          *(_DWORD *)(v16 + 8) |= 2u;
        *(_QWORD *)(v16 + 24) = 0LL;
        *(_QWORD *)(v16 + 32) = 0LL;
        *(_QWORD *)(v16 + 16) = v25[1];
        v40 = (_QWORD *)v16;
        v16 = a6 + *(_QWORD *)v16;
        v44 = v16;
      }
      v20 = (PVOID *)*v20;
    }
    if ( v40 )
      *v40 = 0LL;
    else
      *(_QWORD *)(a6 + 32) = 0LL;
    TxfDereferenceTransaction((__int64 *)&v30[3], 1);
    *(GUID *)a6 = v45;
    *(_QWORD *)(a6 + 16) = v38;
    *(_QWORD *)(a6 + 24) = v11;
    if ( v21 >= v11 )
    {
      v12 = 0;
      *v41 = v11;
      goto LABEL_51;
    }
    *v41 = v21;
    v12 = -2147483643;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_51;
    v26 = 2690185LL;
  }
  else
  {
    v12 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_51;
    v26 = 2689844LL;
  }
  NtfsStatusTraceAndDebugInternal(0LL, v12, v26);
LABEL_51:
  if ( LOBYTE(v30[0]) )
  {
    if ( *(_DWORD *)(v33 + 24) )
      NtfsReleaseFcb(a1, v33);
    else
      NtfsTeardownStructures(a1, v33, 0LL, 0, 0LL);
  }
  if ( HIBYTE(v30[0]) )
    ExReleaseResourceLite((PERESOURCE)(v35 + 2232));
  while ( 1 )
  {
    v27 = v31;
    if ( v31 == &v31 )
      break;
    v28 = *(PVOID **)v31;
    if ( *((PVOID **)v31 + 1) != &v31 || v28[1] != v31 )
      __fastfail(3u);
    v31 = *(PVOID *)v31;
    v28[1] = &v31;
    ExFreePoolWithTag(v27, 0);
  }
  if ( *(_QWORD *)&v30[3] )
    TxfDereferenceTransaction((__int64 *)&v30[3], 1);
  return v12;
}
