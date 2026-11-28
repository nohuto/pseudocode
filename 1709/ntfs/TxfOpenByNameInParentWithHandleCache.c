/*
 * XREFs of TxfOpenByNameInParentWithHandleCache @ 0x1C01FDACC
 * Callers:
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0209FE0 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfFindCachedHandleInTree @ 0x1C01FD92C (TxfFindCachedHandleInTree.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0202750 (TxfOpenByNameInParentWithHandle.c)
 */

__int64 __fastcall TxfOpenByNameInParentWithHandleCache(
        __int64 a1,
        PRTL_AVL_TABLE *a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int64 *a6,
        int a7,
        _QWORD *a8,
        _QWORD *a9)
{
  PRTL_AVL_TABLE *v9; // r15
  _QWORD *v11; // rsi
  int v12; // ebx
  __int64 v13; // rcx
  char *CachedHandleInTree; // rax
  char *v15; // rdi
  char *v16; // rsi
  HANDLE *v17; // r14
  __int64 v18; // r15
  __int64 v19; // rdx
  int v21; // [rsp+28h] [rbp-E0h]
  BOOLEAN v22[4]; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+44h] [rbp-C4h]
  PRTL_AVL_TABLE *v24; // [rsp+48h] [rbp-C0h]
  _QWORD *v25; // [rsp+50h] [rbp-B8h]
  __int64 v26; // [rsp+58h] [rbp-B0h]
  __int64 v27; // [rsp+60h] [rbp-A8h]
  __int64 *v28; // [rsp+68h] [rbp-A0h]
  char *v29; // [rsp+70h] [rbp-98h]
  PRTL_AVL_TABLE *v30; // [rsp+78h] [rbp-90h]
  char v31; // [rsp+80h] [rbp-88h] BYREF
  _QWORD Buffer[5]; // [rsp+A0h] [rbp-68h] BYREF

  v26 = a4;
  v27 = a3;
  v9 = a2;
  v24 = a2;
  v30 = a2;
  v28 = a6;
  v11 = a8;
  v25 = a8;
  memset(Buffer, 0, sizeof(Buffer));
  v12 = 0;
  v23 = 0;
  *a8 = 0LL;
  CachedHandleInTree = (char *)TxfFindCachedHandleInTree(v13, v9, a6, 0LL, 0, Buffer, v22);
  v15 = CachedHandleInTree;
  v29 = CachedHandleInTree;
  if ( v22[0] )
  {
    *((_WORD *)CachedHandleInTree + 12) &= ~0x80u;
    v16 = CachedHandleInTree + 16;
    v17 = (HANDLE *)(CachedHandleInTree + 8);
    v12 = TxfOpenByNameInParentWithHandle(
            a1,
            (_DWORD)v9,
            v27,
            v26,
            a5,
            v21,
            (__int64)(CachedHandleInTree + 8),
            (__int64)(CachedHandleInTree + 16));
    v23 = v12;
    if ( v12 >= 0 )
    {
      v18 = *(_QWORD *)(*(_QWORD *)v16 + 24LL);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v18 + 168), 0LL, 0);
      v19 = *(_QWORD *)(v18 + 168);
      if ( (*(_DWORD *)(v19 + 4) & 0x40000) == 0 || *(_QWORD *)(v19 + 296) != *v28 )
      {
        v12 = -1073741772;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 2556734LL);
        v23 = -1073741772;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v18 + 168));
      if ( v12 >= 0 )
      {
        *((_WORD *)v15 + 12) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v16 + 24LL) + 168LL) + 160LL) & 0x10000000) != 0;
        v9 = v24;
      }
      else
      {
        ZwClose(*v17);
        *v17 = 0LL;
        v9 = v24;
        if ( *(_QWORD *)v16 )
          *(_QWORD *)v16 = 0LL;
      }
    }
    if ( v12 < 0 && v15 != &v31 )
      RtlDeleteElementGenericTableAvl(v9[27], Buffer);
    v11 = v25;
  }
  if ( v12 >= 0 )
  {
    *v11 = *((_QWORD *)v15 + 1);
    if ( a9 )
      *a9 = *((_QWORD *)v15 + 2);
  }
  return (unsigned int)v12;
}
