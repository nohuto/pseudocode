/*
 * XREFs of IppCreateBroadcastAddressForRoute @ 0x1C008E540
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0025F44 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0087124 (IppFindOrCreateLocalAddress.c)
 *     IppMorphNeighborAtDpc @ 0x1C008C480 (IppMorphNeighborAtDpc.c)
 *     IppIsBroadcastAddressRequiredForRoute @ 0x1C008E69C (IppIsBroadcastAddressRequiredForRoute.c)
 *     CreateBroadcastAddress @ 0x1C008E6C0 (CreateBroadcastAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppCreateBroadcastAddressForRoute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _BYTE *v4; // rdi
  __int64 v5; // rbx
  unsigned __int16 v6; // r10
  __int64 v7; // r11
  int v9; // r9d
  int v10; // ebx
  __int64 v11; // [rsp+70h] [rbp-18h] BYREF
  __int64 v12; // [rsp+78h] [rbp-10h] BYREF
  unsigned __int8 v13; // [rsp+A0h] [rbp+18h] BYREF
  char v14; // [rsp+A8h] [rbp+20h] BYREF

  v4 = *(_BYTE **)(a3 + 48);
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 120LL);
  if ( !(unsigned __int8)IppIsBroadcastAddressRequiredForRoute(v5, a3, a3, a4) )
    return 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v5 + 192))(
    v7,
    v6,
    &v11,
    &v13,
    0LL,
    0LL);
  if ( !v13
    || v13 == 8 * *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL)
    || (*(unsigned int (__fastcall **)(__int64))(v5 + 176))(v11) == 3 )
  {
    return 0LL;
  }
  LOBYTE(v9) = v4[393] >> 7;
  CreateBroadcastAddress(v11, v13, 4, v9, (__int64)&v14);
  v10 = IppFindOrCreateLocalAddress(
          *(_QWORD **)(*(_QWORD *)v4 + 120LL),
          (__int64)&v14,
          4u,
          (__int64)v4,
          17,
          -1,
          -1,
          8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 120LL) + 16LL) + 6LL),
          0,
          0LL,
          1,
          0LL,
          &v12);
  if ( v10 >= 0 )
    IppDereferenceLocalAddress(v12);
  IppMorphNeighborAtDpc((__int64)v4, &v14, 4);
  return (unsigned int)v10;
}
