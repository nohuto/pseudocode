/*
 * XREFs of WfpAleFindRemoteEndpoint @ 0x1C0151878
 * Callers:
 *     WfpAlepQuerySecurity @ 0x1C00AA0D8 (WfpAlepQuerySecurity.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpAlepHashRemoteEndpoint @ 0x1C009B374 (WfpAlepHashRemoteEndpoint.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAleGetAndReadLockPartition @ 0x1C0151A94 (WfpAleGetAndReadLockPartition.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C0151E44 (WfpAlepFindRemoteEndpoint.c)
 */

__int64 __fastcall WfpAleFindRemoteEndpoint(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        struct _LOCK_STATE_EX a9,
        char a10,
        char a11,
        _QWORD *a12)
{
  _QWORD *v12; // r15
  __int64 *v17; // rax
  KIRQL OldIrql; // r12
  char v19; // bl
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 RemoteEndpoint; // rax
  __int64 v24; // r11
  _QWORD v26[80]; // [rsp+28h] [rbp-E0h] BYREF

  v12 = a12;
  *a12 = 0LL;
  memset(v26, 0, 0x278uLL);
  v17 = *(__int64 **)(a4 + 16);
  OldIrql = a9.OldIrql;
  v26[63] = a1;
  v19 = a11;
  LOWORD(v26[5]) = a2;
  LODWORD(v26[3]) = a3;
  v20 = *v17;
  v26[2] = a6;
  BYTE5(v26[62]) = a10;
  v21 = *(_QWORD *)(a4 + 8);
  v26[61] = v20;
  BYTE4(v26[62]) = a9.OldIrql;
  LOBYTE(v26[77]) = a11;
  v26[60] = *(_QWORD *)(v21 + 16);
  if ( a2 == 2 )
  {
    LODWORD(v26[62]) = 4;
    if ( a3 == 1 )
      goto LABEL_7;
  }
  else
  {
    LODWORD(v26[62]) = 16;
  }
  if ( a2 != 23 || a3 != 58 )
  {
    WORD1(v26[5]) = a5;
    WORD2(v26[5]) = a7;
    goto LABEL_9;
  }
LABEL_7:
  HIDWORD(v26[5]) = *(_DWORD *)a8;
  LOWORD(v26[71]) = *(_WORD *)(a8 + 4);
LABEL_9:
  WfpAlepHashRemoteEndpoint((__int64)v26, (unsigned __int64 *)&a12);
  v22 = (unsigned int)WfpAleGetAndReadLockPartition(a12, &a9);
  RemoteEndpoint = WfpAlepFindRemoteEndpoint(v26, &a12, v22);
  if ( RemoteEndpoint && WfpAleIncrementWaitRefEx(RemoteEndpoint + 104, 1) )
  {
    if ( (*(_DWORD *)(v24 + 32) & 0x8000) == 0 && ((OldIrql & 2) == 0 || v19) )
      _InterlockedExchange64((volatile __int64 *)(v24 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
    if ( (*(_DWORD *)(v24 + 32) & 0x100000) == 0 && v19 )
      *(_BYTE *)(v24 + 502) = 1;
    *v12 = v24;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 16 * v22 + 8, &a9);
  return 0LL;
}
