/*
 * XREFs of IppCreateBroadcastAddressForRoute @ 0x1C006B784
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C006EA58 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     IppMorphNeighborAtDpc @ 0x1C00046BC (IppMorphNeighborAtDpc.c)
 *     CreateBroadcastAddress @ 0x1C0004734 (CreateBroadcastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00190C0 (IppFindOrCreateLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppCreateBroadcastAddressForRoute(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rdi
  __int64 v4; // rbx
  int v6; // ebx
  __int64 v7; // [rsp+70h] [rbp-18h] BYREF
  __int64 v8; // [rsp+78h] [rbp-10h] BYREF
  unsigned __int8 v9; // [rsp+A0h] [rbp+18h] BYREF
  char v10; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(KSPIN_LOCK **)(a3 + 48);
  v4 = *(_QWORD *)(*v3 + 40);
  if ( *(_QWORD *)(a3 + 144) )
    return 0LL;
  if ( *(_WORD *)(*(_QWORD *)(v4 + 16) + 4LL) != 2 )
    return 0LL;
  (*(void (__fastcall **)(__int64, __int64, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v4 + 192))(
    a1,
    a2,
    &v7,
    &v9,
    0LL,
    0LL);
  if ( !v9
    || v9 == 8 * *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL)
    || (*(unsigned int (__fastcall **)(__int64))(v4 + 176))(v7) == 3 )
  {
    return 0LL;
  }
  CreateBroadcastAddress(v7, v9, 4u, *((_BYTE *)v3 + 401) >> 7, &v10);
  v6 = IppFindOrCreateLocalAddress(
         *(_QWORD *)(*v3 + 40),
         &v10,
         4u,
         (__int64)v3,
         17,
         -1,
         -1,
         8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v3 + 40) + 16LL) + 6LL),
         0,
         0LL,
         1,
         0LL,
         &v8);
  if ( v6 >= 0 )
    IppDereferenceLocalAddress(v8);
  IppMorphNeighborAtDpc(v3, (__int64)&v10, 4);
  return (unsigned int)v6;
}
