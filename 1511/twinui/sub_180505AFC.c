/*
 * XREFs of sub_180505AFC @ 0x180505AFC
 * Callers:
 *     sub_1800D8BB0 @ 0x1800D8BB0 (sub_1800D8BB0.c)
 *     sub_180505A30 @ 0x180505A30 (sub_180505A30.c)
 * Callees:
 *     sub_1800155C4 @ 0x1800155C4 (sub_1800155C4.c)
 *     sub_180016D04 @ 0x180016D04 (sub_180016D04.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180504208 @ 0x180504208 (sub_180504208.c)
 *     sub_1805056D8 @ 0x1805056D8 (sub_1805056D8.c)
 */

__int64 __fastcall sub_180505AFC(IUnknown *punkSite, void *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  sub_1805056D8((__int64)punkSite, (__int64)a2);
  sub_180016D04((__int64)punkSite, (__int64)a2);
  if ( !(*((unsigned int (__fastcall **)(IUnknown_vtbl *, void *))punkSite[24].QueryInterface + 21))(
          punkSite[24].__vftable,
          a2) )
    return 0LL;
  v4 = 8;
  if ( sub_1800155C4((__int64)punkSite, 15LL) )
    v4 = 10;
  v5 = sub_180504208(punkSite, a2, v4);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 1516, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v5);
  return v6;
}
