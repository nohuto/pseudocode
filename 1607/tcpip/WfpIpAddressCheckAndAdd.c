/*
 * XREFs of WfpIpAddressCheckAndAdd @ 0x1C008521C
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C0087BB0 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C001EA0C (IppInspectFindInterfaceByIndex.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpAcquireSmallWriteLock @ 0x1C0083A0C (WfpAcquireSmallWriteLock.c)
 *     WfpReleaseSmallWriteLock @ 0x1C0083A68 (WfpReleaseSmallWriteLock.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C0097104 (IN6_IS_ADDR_ISATAP.c)
 *     InternalGetIpInterfaceEntry @ 0x1C009C39C (InternalGetIpInterfaceEntry.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00B0B60 (IppInspectReferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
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
  _OWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  void *v12; // rcx
  void *v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h]
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v17[44]; // [rsp+60h] [rbp-A0h] BYREF

  v13 = 0LL;
  LOWORD(v17[0]) = 0;
  memset(&v17[2], 0, 0xA0uLL);
  if ( *(_WORD *)a1 == 23 && !(unsigned __int8)IN6_IS_ADDR_ISATAP(a1 + 8) )
    return;
  if ( WfpPoolAllocNonPaged(0x38uLL, 0x6D696E50u, &v13) )
  {
    v2 = (char *)v13;
  }
  else
  {
    v2 = (char *)v13;
    memset(v13, 0, 0x38uLL);
    if ( *(_WORD *)a1 == 2 )
    {
      *((_DWORD *)v2 + 4) = 11;
      v3 = (_DWORD *)(a1 + 8);
      if ( *(_WORD *)a1 != 23 )
        v3 = (_DWORD *)(a1 + 4);
      *((_DWORD *)v2 + 5) = *v3;
      InterfaceByIndex = IppInspectFindInterfaceByIndex(0, 0, *(_DWORD *)(a1 + 40));
      v5 = v2 + 40;
      *((_QWORD *)v2 + 5) = InterfaceByIndex;
      if ( !InterfaceByIndex )
        goto LABEL_13;
    }
    else
    {
      *((_DWORD *)v2 + 4) = 13;
      v8 = *(_WORD *)a1 == 23;
      v14[1] = 0LL;
      v15 = 0LL;
      v9 = (_OWORD *)(a1 + 8);
      v14[0] = 0LL;
      if ( !v8 )
        v9 = (_OWORD *)(a1 + 4);
      *(_OWORD *)(v2 + 20) = *v9;
      *((_DWORD *)v2 + 9) = *(_DWORD *)(a1 + 40);
      v10 = a1 + 8;
      if ( *(_WORD *)a1 != 23 )
        v10 = a1 + 4;
      v15 = v10 + 12;
      IppInspectReferenceLocalAddress(0LL, 0LL, v14);
      if ( !v14[0] )
        goto LABEL_13;
      v11 = *(_QWORD *)(v14[0] + 8);
      v5 = v2 + 40;
      *((_QWORD *)v2 + 5) = v11;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
      IppDereferenceLocalAddress(v14[0]);
      v2 = (char *)v13;
    }
    LOWORD(v17[0]) = 2;
    v17[4] = *(_DWORD *)(*(_QWORD *)v5 + 8LL);
    if ( !(unsigned int)InternalGetIpInterfaceEntry(v17[4], v17) )
    {
      if ( *(_WORD *)((char *)&v17[10] + 1) )
        v2[48] = 1;
      WfpAcquireSmallWriteLock(v6, &v16);
      v7 = (_QWORD *)qword_1C01CAC18;
      if ( *(__int64 **)qword_1C01CAC18 != &gWfpNexthopIfMap )
        __fastfail(3u);
      *(_QWORD *)v2 = &gWfpNexthopIfMap;
      *((_QWORD *)v2 + 1) = v7;
      *v7 = v2;
      qword_1C01CAC18 = (__int64)v2;
      WfpReleaseSmallWriteLock((__int64)&gWfpNexthopIfMap, &v16);
      v2 = 0LL;
      v13 = 0LL;
    }
  }
LABEL_13:
  if ( v2 )
  {
    v12 = (void *)*((_QWORD *)v2 + 5);
    if ( v12 )
      IppDereferenceInterface(v12);
    WfpPoolFree(&v13);
  }
}
