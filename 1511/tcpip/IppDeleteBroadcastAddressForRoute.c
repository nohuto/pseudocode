/*
 * XREFs of IppDeleteBroadcastAddressForRoute @ 0x1C008E444
 * Callers:
 *     IppDereferenceRouteForUser @ 0x1C008E044 (IppDereferenceRouteForUser.c)
 * Callees:
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0060378 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppMorphNeighborAtDpc @ 0x1C008C480 (IppMorphNeighborAtDpc.c)
 *     IppIsBroadcastAddressRequiredForRoute @ 0x1C008E69C (IppIsBroadcastAddressRequiredForRoute.c)
 *     CreateBroadcastAddress @ 0x1C008E6C0 (CreateBroadcastAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008F068 (IppRemoveLocalAddressUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppDeleteBroadcastAddressForRoute(__int64 a1, __int64 a2, __int64 a3)
{
  PRTL_AVL_TABLE *v3; // rbx
  _RTL_BALANCED_LINKS *RightChild; // rdi
  __int64 v5; // r9
  int v6; // r9d
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 v8; // rdx
  __int64 v9; // rdi
  _QWORD v10[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 v11; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 v12; // [rsp+78h] [rbp+10h] BYREF
  char v13; // [rsp+80h] [rbp+18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(PRTL_AVL_TABLE **)(a1 + 48);
  RightChild = (*v3)[1].BalancedRoot.RightChild;
  if ( (unsigned __int8)IppIsBroadcastAddressRequiredForRoute(RightChild, a1, a3, a1) )
  {
    PtGetKey(v5, &v14, &v12);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD *, unsigned __int8 *, _QWORD, _QWORD))RightChild[6].Parent)(
      v14,
      v12,
      v10,
      &v11,
      0LL,
      0LL);
    if ( v11 )
    {
      if ( v11 != 8 * HIWORD(RightChild->RightChild->Parent) )
      {
        LOBYTE(v6) = *((_BYTE *)v3 + 393) >> 7;
        CreateBroadcastAddress(v10[0], v11, 4, v6, (__int64)&v13);
        AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(v3, &v13);
        v9 = AddressOnInterfaceUnderLock;
        if ( AddressOnInterfaceUnderLock )
        {
          LOBYTE(v8) = 1;
          IppRemoveLocalAddressUnderLock(AddressOnInterfaceUnderLock, v8);
          IppDereferenceLocalAddress(v9);
          IppMorphNeighborAtDpc((__int64)v3, &v13, 1);
        }
      }
    }
  }
}
