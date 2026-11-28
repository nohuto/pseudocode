/*
 * XREFs of IppDeleteBroadcastAddressForRoute @ 0x1C00B16B8
 * Callers:
 *     IppDereferenceRouteForUser @ 0x1C00B12BC (IppDereferenceRouteForUser.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C00A3E3C (IppFindAddressOnInterfaceUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B043C (IppRemoveLocalAddressUnderLock.c)
 *     IppIsBroadcastAddressRequiredForRoute @ 0x1C00B1910 (IppIsBroadcastAddressRequiredForRoute.c)
 *     IppMorphNeighborAtDpc @ 0x1C00B1934 (IppMorphNeighborAtDpc.c)
 *     CreateBroadcastAddress @ 0x1C00B1994 (CreateBroadcastAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IppDeleteBroadcastAddressForRoute(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rbx
  __int64 v4; // rdi
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 v6; // r9
  int v7; // r9d
  __int64 v8; // rdi
  _QWORD v10[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 v11; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 v12; // [rsp+78h] [rbp+10h] BYREF
  char v13; // [rsp+80h] [rbp+18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(_BYTE **)(a1 + 48);
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  LOBYTE(AddressOnInterfaceUnderLock) = IppIsBroadcastAddressRequiredForRoute(v4, a1, a3, a1);
  if ( (_BYTE)AddressOnInterfaceUnderLock )
  {
    PtGetKey(v6, &v14, &v12);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD *, unsigned __int8 *, _QWORD, _QWORD))(v4 + 192))(
      v14,
      v12,
      v10,
      &v11,
      0LL,
      0LL);
    LOBYTE(AddressOnInterfaceUnderLock) = v11;
    if ( v11 )
    {
      AddressOnInterfaceUnderLock = *(_QWORD *)(v4 + 16);
      if ( v11 != 8 * *(unsigned __int16 *)(AddressOnInterfaceUnderLock + 6) )
      {
        LOBYTE(v7) = v3[401] >> 7;
        CreateBroadcastAddress(v10[0], v11, 4, v7, (__int64)&v13);
        AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock((__int64)v3, (__int64)&v13);
        v8 = AddressOnInterfaceUnderLock;
        if ( AddressOnInterfaceUnderLock )
        {
          IppRemoveLocalAddressUnderLock(AddressOnInterfaceUnderLock, 1);
          IppDereferenceLocalAddress(v8);
          LOBYTE(AddressOnInterfaceUnderLock) = IppMorphNeighborAtDpc(v3, &v13, 1LL);
        }
      }
    }
  }
  return AddressOnInterfaceUnderLock;
}
