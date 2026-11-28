/*
 * XREFs of sub_1805060A0 @ 0x1805060A0
 * Callers:
 *     sub_180506F60 @ 0x180506F60 (sub_180506F60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_1805060A0(IUnknown ***a1)
{
  ((void (__fastcall *)(IUnknown *))(*a1)[16]->__vftable[2].AddRef)((*a1)[16]);
  sub_180008184((__int64 *)*a1 + 16);
  return IUnknown_SetSite(*a1[1], 0LL);
}
