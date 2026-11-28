/*
 * XREFs of IppCreateBroadcastAddressForRoute @ 0x1C0093D28
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0050BBC (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0088148 (IppFindOrCreateLocalAddress.c)
 *     IppMorphNeighborAtDpc @ 0x1C0093E84 (IppMorphNeighborAtDpc.c)
 *     CreateBroadcastAddress @ 0x1C0093EFC (CreateBroadcastAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppCreateBroadcastAddressForRoute(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rdi
  __int64 v4; // rbx
  int v6; // r9d
  int v7; // ebx
  __int64 v8; // [rsp+70h] [rbp-18h] BYREF
  __int64 v9; // [rsp+78h] [rbp-10h] BYREF
  unsigned __int8 v10; // [rsp+A0h] [rbp+18h] BYREF
  char v11; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(_BYTE **)(a3 + 48);
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( *(_QWORD *)(a3 + 144) )
    return 0LL;
  if ( *(_WORD *)(*(_QWORD *)(v4 + 16) + 4LL) != 2 )
    return 0LL;
  (*(void (__fastcall **)(__int64, __int64, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v4 + 192))(
    a1,
    a2,
    &v8,
    &v10,
    0LL,
    0LL);
  if ( !v10
    || v10 == 8 * *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL)
    || (*(unsigned int (__fastcall **)(__int64))(v4 + 176))(v8) == 3 )
  {
    return 0LL;
  }
  LOBYTE(v6) = v3[401] >> 7;
  CreateBroadcastAddress(v8, v10, 4, v6, (__int64)&v11);
  v7 = IppFindOrCreateLocalAddress(
         *(_QWORD *)(*(_QWORD *)v3 + 40LL),
         (__int64)&v11,
         4u,
         (__int64)v3,
         17,
         -1,
         -1,
         8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 16LL) + 6LL),
         0,
         0LL,
         1,
         0LL,
         &v9);
  if ( v7 >= 0 )
    IppDereferenceLocalAddress(v9);
  IppMorphNeighborAtDpc(v3, &v11, 4LL);
  return (unsigned int)v7;
}
