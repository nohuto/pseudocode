/*
 * XREFs of IppDeleteBroadcastAddressForRoute @ 0x1C0007024
 * Callers:
 *     IppDereferenceRouteForUser @ 0x1C0007128 (IppDereferenceRouteForUser.c)
 * Callees:
 *     IppMorphNeighborAtDpc @ 0x1C00046BC (IppMorphNeighborAtDpc.c)
 *     CreateBroadcastAddress @ 0x1C0004734 (CreateBroadcastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C001B36C (IppFindAddressOnInterfaceUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C006420C (IppRemoveLocalAddressUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppDeleteBroadcastAddressForRoute(__int64 a1)
{
  KSPIN_LOCK *v1; // rbx
  __int64 v2; // rdi
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 v7; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 v8; // [rsp+78h] [rbp+10h] BYREF
  char v9; // [rsp+80h] [rbp+18h] BYREF
  __int64 v10; // [rsp+88h] [rbp+20h] BYREF

  v1 = *(KSPIN_LOCK **)(a1 + 48);
  v2 = *(_QWORD *)(*v1 + 40);
  if ( !*(_QWORD *)(a1 + 144) && *(_WORD *)(*(_QWORD *)(v2 + 16) + 4LL) == 2 )
  {
    PtGetKey(a1, &v10, &v8);
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v2 + 192))(
      v10,
      v8,
      v6,
      &v7,
      0LL,
      0LL);
    if ( v7 )
    {
      if ( v7 != 8 * *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 6LL) )
      {
        CreateBroadcastAddress(v6[0], v7, 4u, *((_BYTE *)v1 + 401) >> 7, &v9);
        AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(v1, &v9);
        v5 = AddressOnInterfaceUnderLock;
        if ( AddressOnInterfaceUnderLock )
        {
          LOBYTE(v4) = 1;
          IppRemoveLocalAddressUnderLock(AddressOnInterfaceUnderLock, v4);
          IppDereferenceLocalAddress(v5);
          IppMorphNeighborAtDpc(v1, (__int64)&v9, 1);
        }
      }
    }
  }
}
