/*
 * XREFs of IppDeleteBroadcastAddressForRoute @ 0x1C0094644
 * Callers:
 *     IppDereferenceRouteForUser @ 0x1C009437C (IppDereferenceRouteForUser.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0092E30 (IppRemoveLocalAddressUnderLock.c)
 *     IppMorphNeighborAtDpc @ 0x1C0093E84 (IppMorphNeighborAtDpc.c)
 *     CreateBroadcastAddress @ 0x1C0093EFC (CreateBroadcastAddress.c)
 *     IppIsBroadcastAddressRequiredForRoute @ 0x1C0094748 (IppIsBroadcastAddressRequiredForRoute.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0094BE0 (IppFindAddressOnInterfaceUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppDeleteBroadcastAddressForRoute(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 v7; // rdi
  __int64 v8[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 v9; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 v10; // [rsp+78h] [rbp+10h] BYREF
  char v11; // [rsp+80h] [rbp+18h] BYREF
  __int64 v12; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(KSPIN_LOCK **)(a1 + 48);
  v4 = *(_QWORD *)(*v3 + 40);
  if ( (unsigned __int8)IppIsBroadcastAddressRequiredForRoute(v4, a1, a3, a1) )
  {
    PtGetKey(v5, &v12, &v10);
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v4 + 192))(
      v12,
      v10,
      v8,
      &v9,
      0LL,
      0LL);
    if ( v9 )
    {
      if ( v9 != 8 * *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL) )
      {
        CreateBroadcastAddress(v8[0], v9, 4u, *((_BYTE *)v3 + 401) >> 7, &v11);
        AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(v3, &v11);
        v7 = AddressOnInterfaceUnderLock;
        if ( AddressOnInterfaceUnderLock )
        {
          IppRemoveLocalAddressUnderLock(AddressOnInterfaceUnderLock, 1);
          IppDereferenceLocalAddress(v7);
          IppMorphNeighborAtDpc(v3, &v11, 1);
        }
      }
    }
  }
}
