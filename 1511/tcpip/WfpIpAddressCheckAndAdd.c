/*
 * XREFs of WfpIpAddressCheckAndAdd @ 0x1C00A46C8
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C00A4660 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     InternalGetIpInterfaceEntry @ 0x1C008D050 (InternalGetIpInterfaceEntry.c)
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSmallWriteLock @ 0x1C00A4920 (WfpAcquireSmallWriteLock.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00A497C (IppInspectFindInterfaceByIndex.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00A4A14 (IppInspectReferenceLocalAddress.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00AC73C (IN6_IS_ADDR_ISATAP.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

int __fastcall WfpIpAddressCheckAndAdd(__int64 a1)
{
  __int64 InterfaceByIndex; // rax
  char *v3; // rbx
  _DWORD *v4; // rax
  char *v5; // rdi
  __int64 v6; // rcx
  __int64 **v7; // rax
  bool v8; // zf
  _OWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  void *v12; // rcx
  void *v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h]
  _BYTE v17[32]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v18[44]; // [rsp+60h] [rbp-A0h] BYREF

  v14 = 0LL;
  LOWORD(v18[0]) = 0;
  memset(&v18[2], 0, 0xA0uLL);
  if ( *(_WORD *)a1 == 23 )
  {
    LODWORD(InterfaceByIndex) = IN6_IS_ADDR_ISATAP(a1 + 8);
    if ( !(_BYTE)InterfaceByIndex )
      return InterfaceByIndex;
  }
  InterfaceByIndex = WfpPoolAllocNonPaged(0x38uLL, 0x6D696E50u, &v14);
  if ( InterfaceByIndex )
  {
    v3 = (char *)v14;
  }
  else
  {
    v3 = (char *)v14;
    memset(v14, 0, 0x38uLL);
    if ( *(_WORD *)a1 == 2 )
    {
      *((_DWORD *)v3 + 4) = 11;
      v4 = (_DWORD *)(a1 + 8);
      if ( *(_WORD *)a1 != 23 )
        v4 = (_DWORD *)(a1 + 4);
      *((_DWORD *)v3 + 5) = *v4;
      InterfaceByIndex = IppInspectFindInterfaceByIndex(0LL, 0LL, *(unsigned int *)(a1 + 40));
      v5 = v3 + 40;
      *((_QWORD *)v3 + 5) = InterfaceByIndex;
      if ( !InterfaceByIndex )
        goto LABEL_13;
    }
    else
    {
      *((_DWORD *)v3 + 4) = 13;
      v8 = *(_WORD *)a1 == 23;
      v15[1] = 0LL;
      v16 = 0LL;
      v9 = (_OWORD *)(a1 + 8);
      v15[0] = 0LL;
      if ( !v8 )
        v9 = (_OWORD *)(a1 + 4);
      *(_OWORD *)(v3 + 20) = *v9;
      *((_DWORD *)v3 + 9) = *(_DWORD *)(a1 + 40);
      v10 = a1 + 8;
      if ( *(_WORD *)a1 != 23 )
        v10 = a1 + 4;
      v16 = v10 + 12;
      IppInspectReferenceLocalAddress(0LL, 0LL, v15);
      LODWORD(InterfaceByIndex) = v15[0];
      if ( !v15[0] )
        goto LABEL_13;
      v11 = *(_QWORD *)(v15[0] + 8);
      v5 = v3 + 40;
      *((_QWORD *)v3 + 5) = v11;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
      IppDereferenceLocalAddress(v15[0]);
      v3 = (char *)v14;
    }
    LOWORD(v18[0]) = 2;
    v18[4] = *(_DWORD *)(*(_QWORD *)v5 + 8LL);
    LODWORD(InterfaceByIndex) = InternalGetIpInterfaceEntry(v18[4], (__int16 *)v18);
    if ( !(_DWORD)InterfaceByIndex )
    {
      if ( *(_WORD *)((char *)&v18[10] + 1) )
        v3[48] = 1;
      WfpAcquireSmallWriteLock(v6, v17);
      v7 = (__int64 **)qword_1C01B9A98;
      *(_QWORD *)v3 = &gWfpNexthopIfMap;
      *((_QWORD *)v3 + 1) = v7;
      if ( *v7 != &gWfpNexthopIfMap )
        __fastfail(3u);
      *v7 = (__int64 *)v3;
      qword_1C01B9A98 = (__int64)v3;
      LODWORD(InterfaceByIndex) = WfpReleaseSmallWriteLock(&gWfpNexthopIfMap, v17);
      v3 = 0LL;
      v14 = 0LL;
    }
  }
LABEL_13:
  if ( v3 )
  {
    v12 = (void *)*((_QWORD *)v3 + 5);
    if ( v12 )
      IppDereferenceInterface(v12);
    LODWORD(InterfaceByIndex) = WfpPoolFree(&v14);
  }
  return InterfaceByIndex;
}
