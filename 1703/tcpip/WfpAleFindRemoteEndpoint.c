/*
 * XREFs of WfpAleFindRemoteEndpoint @ 0x1C007A820
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C00158D0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAlepQuerySecurity @ 0x1C00BD6BC (WfpAlepQuerySecurity.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0078394 (WfpAleIncrementWaitRefEx.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C007AA50 (WfpAlepFindRemoteEndpoint.c)
 *     WfpAlepHashRemoteEndpoint @ 0x1C007AB74 (WfpAlepHashRemoteEndpoint.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall WfpAleFindRemoteEndpoint(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        struct _LOCK_STATE_EX *LockState,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        struct _LOCK_STATE_EX LockStatea,
        char a10,
        char a11,
        _QWORD *a12)
{
  __int64 *v16; // rax
  KIRQL OldIrql; // r13
  char v18; // r12
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // ebx
  int v22; // r14d
  __int64 v23; // rsi
  __int64 v24; // r15
  bool v25; // di
  char *v26; // rax
  __int64 RemoteEndpoint; // rax
  PNDIS_RW_LOCK_EX *v28; // rdi
  _DWORD *v29; // rcx
  __int64 v31; // rcx
  unsigned int v32; // edi
  __int64 v33; // r11
  _QWORD v34[80]; // [rsp+28h] [rbp-E0h] BYREF

  *a12 = 0LL;
  memset(v34, 0, 0x278uLL);
  v16 = *(__int64 **)(a4 + 16);
  OldIrql = LockStatea.OldIrql;
  v18 = a11;
  v34[63] = a1;
  LOWORD(v34[5]) = a2;
  LODWORD(v34[3]) = a3;
  v19 = *v16;
  v34[2] = a6;
  BYTE5(v34[62]) = a10;
  v20 = *(_QWORD *)(a4 + 8);
  v34[61] = v19;
  BYTE4(v34[62]) = LockStatea.OldIrql;
  LOBYTE(v34[77]) = a11;
  v34[60] = *(_QWORD *)(v20 + 16);
  if ( a2 == 2 )
  {
    LODWORD(v34[62]) = 4;
    if ( a3 == 1 )
    {
LABEL_14:
      HIDWORD(v34[5]) = *(_DWORD *)a8;
      LOWORD(v34[71]) = *(_WORD *)(a8 + 4);
      goto LABEL_5;
    }
  }
  else
  {
    LODWORD(v34[62]) = 16;
  }
  if ( a2 == 23 && a3 == 58 )
    goto LABEL_14;
  WORD1(v34[5]) = (_WORD)LockState;
  WORD2(v34[5]) = a7;
LABEL_5:
  WfpAlepHashRemoteEndpoint(v34, &a6);
  v21 = a6;
  v22 = *((_DWORD *)pRemoteEndpointTable + 2);
  v23 = (unsigned int)a6 & v22;
  v24 = 72 * v23;
  v25 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v23 + 2), &LockStatea, 0);
  if ( !v25 && gWfpPerProContext )
  {
    v31 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v21 = a6;
    *(_QWORD *)(v31 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v31 = 4;
  }
  v26 = (char *)pRemoteEndpointTable;
  if ( v22 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v26[v24 + 16], &LockStatea);
      v32 = *((_DWORD *)pRemoteEndpointTable + 2);
      v23 = v21 & v32;
      v24 = 72 * v23;
      WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v23 + 2, &LockStatea);
      v26 = (char *)pRemoteEndpointTable;
    }
    while ( v32 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  RemoteEndpoint = WfpAlepFindRemoteEndpoint(v34, &a6, (unsigned int)v23);
  if ( RemoteEndpoint && WfpAleIncrementWaitRefEx(RemoteEndpoint + 104, 1) )
  {
    if ( (*(_DWORD *)(v33 + 32) & 0x8000) == 0 && ((OldIrql & 2) == 0 || v18) )
      _InterlockedExchange64((volatile __int64 *)(v33 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
    if ( (*(_DWORD *)(v33 + 32) & 0x100000) == 0 && v18 )
      *(_BYTE *)(v33 + 502) = 1;
    *a12 = v33;
  }
  v28 = (PNDIS_RW_LOCK_EX *)pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v29 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v29 == 4 )
      *v29 = 0;
  }
  NdisReleaseRWLock(v28[9 * v23 + 2], &LockStatea);
  return 0LL;
}
