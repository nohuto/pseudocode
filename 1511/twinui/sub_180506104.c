/*
 * XREFs of sub_180506104 @ 0x180506104
 * Callers:
 *     sub_180507308 @ 0x180507308 (sub_180507308.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_180506104(IUnknown ***a1)
{
  IUnknown *v2; // rsi

  v2 = (*a1)[16];
  if ( v2 )
  {
    ((void (__fastcall *)(IUnknown *))v2->__vftable[2].AddRef)((*a1)[16]);
    sub_180008184((__int64 *)*a1 + 16);
  }
  return IUnknown_SetSite(*a1[1], 0LL);
}
