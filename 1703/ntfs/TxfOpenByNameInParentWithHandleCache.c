/*
 * XREFs of TxfOpenByNameInParentWithHandleCache @ 0x1C01EEC8C
 * Callers:
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01FB2DC (TxfRebuildNamespaceIsolationDuringRecovery.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfFindCachedHandleInTree @ 0x1C01EEAEC (TxfFindCachedHandleInTree.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01F3970 (TxfOpenByNameInParentWithHandle.c)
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
  __int64 v19; // r8
  __int64 v20; // rdx
  int v22; // [rsp+28h] [rbp-E0h]
  BOOLEAN v23[4]; // [rsp+40h] [rbp-C8h] BYREF
  int v24; // [rsp+44h] [rbp-C4h]
  PRTL_AVL_TABLE *v25; // [rsp+48h] [rbp-C0h]
  _QWORD *v26; // [rsp+50h] [rbp-B8h]
  __int64 v27; // [rsp+58h] [rbp-B0h]
  __int64 v28; // [rsp+60h] [rbp-A8h]
  __int64 *v29; // [rsp+68h] [rbp-A0h]
  char *v30; // [rsp+70h] [rbp-98h]
  PRTL_AVL_TABLE *v31; // [rsp+78h] [rbp-90h]
  char v32; // [rsp+80h] [rbp-88h] BYREF
  _QWORD Buffer[5]; // [rsp+A0h] [rbp-68h] BYREF

  v27 = a4;
  v28 = a3;
  v9 = a2;
  v25 = a2;
  v31 = a2;
  v29 = a6;
  v11 = a8;
  v26 = a8;
  memset(Buffer, 0, sizeof(Buffer));
  v12 = 0;
  v24 = 0;
  *a8 = 0LL;
  CachedHandleInTree = (char *)TxfFindCachedHandleInTree(v13, v9, a6, 0LL, 0, Buffer, v23);
  v15 = CachedHandleInTree;
  v30 = CachedHandleInTree;
  if ( v23[0] )
  {
    *((_WORD *)CachedHandleInTree + 12) &= ~0x80u;
    v16 = CachedHandleInTree + 16;
    v17 = (HANDLE *)(CachedHandleInTree + 8);
    v12 = TxfOpenByNameInParentWithHandle(
            a1,
            (_DWORD)v9,
            v28,
            v27,
            a5,
            v22,
            (__int64)(CachedHandleInTree + 8),
            (__int64)(CachedHandleInTree + 16));
    v24 = v12;
    if ( v12 >= 0 )
    {
      v18 = *(_QWORD *)(*(_QWORD *)v16 + 24LL);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v18 + 168), 0LL, 0);
      v20 = *(_QWORD *)(v18 + 168);
      if ( (*(_DWORD *)(v20 + 4) & 0x40000) == 0 || *(_QWORD *)(v20 + 296) != *v29 )
      {
        v12 = -1073741772;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 2556734LL);
        v24 = -1073741772;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v18 + 168), v19);
      if ( v12 >= 0 )
      {
        *((_WORD *)v15 + 12) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v16 + 24LL) + 168LL) + 160LL) & 0x10000000) != 0;
        v9 = v25;
      }
      else
      {
        ZwClose(*v17);
        *v17 = 0LL;
        v9 = v25;
        if ( *(_QWORD *)v16 )
          *(_QWORD *)v16 = 0LL;
      }
    }
    if ( v12 < 0 && v15 != &v32 )
      RtlDeleteElementGenericTableAvl(v9[27], Buffer);
    v11 = v26;
  }
  if ( v12 >= 0 )
  {
    *v11 = *((_QWORD *)v15 + 1);
    if ( a9 )
      *a9 = *((_QWORD *)v15 + 2);
  }
  return (unsigned int)v12;
}
