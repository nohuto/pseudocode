/*
 * XREFs of WfpAleFindRemoteEndpoint @ 0x1C0079814
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C002EF10 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAlepQuerySecurity @ 0x1C00C20F8 (WfpAlepQuerySecurity.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001CD94 (WfpAcquireFastReadLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C006C87C (WfpAleModifyFlagsAtomic.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C0079B18 (WfpAlepFindRemoteEndpoint.c)
 *     WfpAlepHashRemoteEndpoint @ 0x1C0079C34 (WfpAlepHashRemoteEndpoint.c)
 *     WfpRefreshEntryLru @ 0x1C00989CC (WfpRefreshEntryLru.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall WfpAleFindRemoteEndpoint(
        __int64 a1,
        __int16 a2,
        int a3,
        struct _LOCK_STATE_EX *LockState,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        struct _LOCK_STATE_EX LockStatea,
        __int64 a9,
        char a10,
        char a11,
        char a12,
        __int64 *a13)
{
  __int64 *v13; // r13
  __int64 *v18; // rax
  char v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // ebx
  int v23; // r15d
  __int64 v24; // rsi
  __int64 v25; // r12
  bool v26; // di
  __int64 v27; // rcx
  char *v28; // rax
  unsigned int v29; // edi
  __int64 RemoteEndpoint; // rax
  __int64 v31; // rbx
  PNDIS_RW_LOCK_EX *v32; // rdi
  _DWORD *v33; // rcx
  _QWORD v35[74]; // [rsp+28h] [rbp-E0h] BYREF

  v13 = a13;
  *a13 = 0LL;
  memset(v35, 0, 0x248uLL);
  if ( LockStatea.OldIrql )
    WfpAleModifyFlagsAtomic((volatile signed __int32 *)&v35[4], 0x1000000u, 1);
  v18 = *(__int64 **)&LockState[5].LockState;
  v35[57] = a1;
  v19 = a12;
  LOWORD(v35[5]) = a2;
  LODWORD(v35[3]) = a3;
  v20 = *v18;
  v35[2] = a6;
  BYTE4(v35[56]) = a10;
  BYTE5(v35[56]) = a11;
  v21 = *(_QWORD *)&LockState[2].Flags;
  v35[55] = v20;
  LOBYTE(v35[71]) = a12;
  v35[54] = *(_QWORD *)(v21 + 16);
  if ( a2 == 2 )
  {
    LODWORD(v35[56]) = 4;
    if ( a3 == 1 )
      goto LABEL_9;
  }
  else
  {
    LODWORD(v35[56]) = 16;
  }
  if ( a2 != 23 || a3 != 58 )
  {
    WORD1(v35[5]) = a5;
    WORD2(v35[5]) = a7;
    goto LABEL_11;
  }
LABEL_9:
  HIDWORD(v35[5]) = *(_DWORD *)a9;
  LOWORD(v35[65]) = *(_WORD *)(a9 + 4);
LABEL_11:
  WfpAlepHashRemoteEndpoint(v35, &a13);
  v22 = (int)a13;
  v23 = *((_DWORD *)pRemoteEndpointTable + 2);
  v24 = (unsigned int)a13 & v23;
  v25 = 72 * v24;
  v26 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v24 + 2), &LockStatea, 0);
  if ( !v26 && gWfpPerProContext )
  {
    v27 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v22 = (int)a13;
    *(_QWORD *)(v27 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v27 = 4;
  }
  v28 = (char *)pRemoteEndpointTable;
  if ( v23 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&v28[v25 + 16], &LockStatea);
      v29 = *((_DWORD *)pRemoteEndpointTable + 2);
      v24 = v22 & v29;
      v25 = 72 * v24;
      WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v24 + 2, &LockStatea);
      v28 = (char *)pRemoteEndpointTable;
    }
    while ( v29 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  RemoteEndpoint = WfpAlepFindRemoteEndpoint(v35, &a13, (unsigned int)v24);
  v31 = RemoteEndpoint;
  if ( RemoteEndpoint && WfpAleIncrementWaitRefEx(RemoteEndpoint + 104, 1) )
  {
    if ( (*(_DWORD *)(v31 + 32) & 0x8000) == 0 && ((a10 & 2) == 0 || v19) )
      WfpRefreshEntryLru(v31 + 464, 0LL, 0LL);
    if ( (*(_DWORD *)(v31 + 32) & 0x100000) == 0 && v19 )
      *(_BYTE *)(v31 + 454) = 1;
    *v13 = v31;
  }
  v32 = (PNDIS_RW_LOCK_EX *)pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v33 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v33 == 4 )
      *v33 = 0;
  }
  NdisReleaseRWLock(v32[9 * v24 + 2], &LockStatea);
  return 0LL;
}
