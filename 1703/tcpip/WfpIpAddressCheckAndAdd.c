/*
 * XREFs of WfpIpAddressCheckAndAdd @ 0x1C00A58E0
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C00A57D0 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0048038 (IppInspectFindInterfaceByIndex.c)
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     InternalGetIpInterfaceEntry @ 0x1C00A04D0 (InternalGetIpInterfaceEntry.c)
 *     WfpAcquireSmallWriteLock @ 0x1C00A5A90 (WfpAcquireSmallWriteLock.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00A8CFC (IppInspectReferenceLocalAddress.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00ADA38 (IN6_IS_ADDR_ISATAP.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall WfpIpAddressCheckAndAdd(__int64 a1)
{
  char *v2; // rbx
  _DWORD *v3; // rax
  __int64 InterfaceByIndex; // rax
  char *v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  bool v8; // zf
  _DWORD *v9; // rcx
  _OWORD *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  void *v13; // rcx
  void *v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v18[44]; // [rsp+60h] [rbp-A0h] BYREF

  v14 = 0LL;
  LOWORD(v18[0]) = 0;
  memset(&v18[2], 0, 0xA0uLL);
  if ( *(_WORD *)a1 == 23 && !(unsigned __int8)IN6_IS_ADDR_ISATAP(a1 + 8) )
    return;
  if ( WfpPoolAllocNonPaged(0x38uLL, 0x6D696E50u, &v14) )
  {
    v2 = (char *)v14;
  }
  else
  {
    v2 = (char *)v14;
    memset(v14, 0, 0x38uLL);
    if ( *(_WORD *)a1 == 2 )
    {
      *((_DWORD *)v2 + 4) = 11;
      v3 = (_DWORD *)(a1 + 8);
      if ( *(_WORD *)a1 != 23 )
        v3 = (_DWORD *)(a1 + 4);
      *((_DWORD *)v2 + 5) = *v3;
      InterfaceByIndex = IppInspectFindInterfaceByIndex(0, 0LL, *(_DWORD *)(a1 + 40));
      v5 = v2 + 40;
      *((_QWORD *)v2 + 5) = InterfaceByIndex;
      if ( !InterfaceByIndex )
        goto LABEL_17;
    }
    else
    {
      *((_DWORD *)v2 + 4) = 13;
      v8 = *(_WORD *)a1 == 23;
      v15[0] = 0LL;
      v15[1] = 0LL;
      v16 = 0LL;
      v10 = (_OWORD *)(a1 + 8);
      if ( !v8 )
        v10 = (_OWORD *)(a1 + 4);
      *(_OWORD *)(v2 + 20) = *v10;
      *((_DWORD *)v2 + 9) = *(_DWORD *)(a1 + 40);
      v11 = a1 + 8;
      if ( *(_WORD *)a1 != 23 )
        v11 = a1 + 4;
      v16 = v11 + 12;
      IppInspectReferenceLocalAddress(0LL, 0LL, v15);
      if ( !v15[0] )
        goto LABEL_17;
      v12 = *(_QWORD *)(v15[0] + 8);
      v5 = v2 + 40;
      *((_QWORD *)v2 + 5) = v12;
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
      IppDereferenceLocalAddress(v15[0]);
      v2 = (char *)v14;
    }
    LOWORD(v18[0]) = 2;
    v18[4] = *(_DWORD *)(*(_QWORD *)v5 + 8LL);
    if ( !InternalGetIpInterfaceEntry(v18[4], (__int16 *)v18) )
    {
      if ( *(_WORD *)((char *)&v18[10] + 1) )
        v2[48] = 1;
      WfpAcquireSmallWriteLock(v6, &LockHandle);
      v7 = (_QWORD *)qword_1C01DFDC8;
      if ( *(__int64 **)qword_1C01DFDC8 != &gWfpNexthopIfMap )
        __fastfail(3u);
      v8 = gWfpPerProContext == 0;
      *(_QWORD *)v2 = &gWfpNexthopIfMap;
      *((_QWORD *)v2 + 1) = v7;
      *v7 = v2;
      qword_1C01DFDC8 = (__int64)v2;
      if ( !v8 )
      {
        v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v9 == 4 )
          *v9 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v2 = 0LL;
      v14 = 0LL;
    }
  }
LABEL_17:
  if ( v2 )
  {
    v13 = (void *)*((_QWORD *)v2 + 5);
    if ( v13 )
      IppDereferenceInterface(v13);
    WfpPoolFree(&v14);
  }
}
