/*
 * XREFs of sub_180505A30 @ 0x180505A30
 * Callers:
 *     sub_180017760 @ 0x180017760 (sub_180017760.c)
 * Callees:
 *     sub_18003D4C8 @ 0x18003D4C8 (sub_18003D4C8.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180505AFC @ 0x180505AFC (sub_180505AFC.c)
 */

__int64 __fastcall sub_180505A30(IUnknown *punkSite, __int64 a2, _QWORD *a3)
{
  __int64 v5; // r8
  _DWORD *v7; // rcx
  int v8; // eax
  _BYTE v10[32]; // [rsp+30h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v5 = a3[6];
  v7 = *(_DWORD **)(v5 + 40);
  if ( *v7 > 5u )
    sub_1800AEDB0((__int64)v7, byte_180653B65, (const GUID *)(v5 + 8), 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v10);
  if ( (*((unsigned int (__fastcall **)(IUnknown_vtbl *, __int64))punkSite[24].QueryInterface + 21))(
         punkSite[24].__vftable,
         a2) )
  {
    v8 = sub_180505AFC(punkSite);
    if ( v8 < 0 )
      sub_180145174((int)retaddr, 1534, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v8);
  }
  return sub_18003D4C8(a3);
}
