/*
 * XREFs of IppCreateBroadcastAddressForRoute @ 0x1C00B17B4
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0027870 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00A7990 (IppFindOrCreateLocalAddress.c)
 *     IppIsBroadcastAddressRequiredForRoute @ 0x1C00B1910 (IppIsBroadcastAddressRequiredForRoute.c)
 *     IppMorphNeighborAtDpc @ 0x1C00B1934 (IppMorphNeighborAtDpc.c)
 *     CreateBroadcastAddress @ 0x1C00B1994 (CreateBroadcastAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppCreateBroadcastAddressForRoute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _BYTE *v4; // rdi
  __int64 v5; // rbx
  unsigned __int16 v6; // r10
  __int64 v7; // r11
  int v9; // r9d
  int v10; // ebx
  __int64 v11; // [rsp+28h] [rbp-60h]
  __int64 v12; // [rsp+70h] [rbp-18h] BYREF
  __int64 v13; // [rsp+78h] [rbp-10h] BYREF
  unsigned __int8 v14; // [rsp+A0h] [rbp+18h] BYREF
  char v15; // [rsp+A8h] [rbp+20h] BYREF

  v4 = *(_BYTE **)(a3 + 48);
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  if ( !(unsigned __int8)IppIsBroadcastAddressRequiredForRoute(v5, a3, a3, a4) )
    return 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v5 + 192))(
    v7,
    v6,
    &v12,
    &v14,
    0LL,
    0LL);
  if ( !v14
    || v14 == 8 * *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL)
    || (*(unsigned int (__fastcall **)(__int64))(v5 + 176))(v12) == 3 )
  {
    return 0LL;
  }
  LOBYTE(v9) = v4[401] >> 7;
  CreateBroadcastAddress(v12, v14, 4, v9, (__int64)&v15);
  LODWORD(v11) = -1;
  v10 = IppFindOrCreateLocalAddress(
          *(_QWORD *)(*(_QWORD *)v4 + 40LL),
          (__int64)&v15,
          4u,
          (__int64)v4,
          17,
          v11,
          -1,
          8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL) + 6LL),
          0,
          0LL,
          1,
          0LL,
          &v13);
  if ( v10 >= 0 )
    IppDereferenceLocalAddress(v13);
  IppMorphNeighborAtDpc(v4, &v15, 4LL);
  return (unsigned int)v10;
}
