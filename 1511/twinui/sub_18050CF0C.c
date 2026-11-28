/*
 * XREFs of sub_18050CF0C @ 0x18050CF0C
 * Callers:
 *     sub_18050E3A8 @ 0x18050E3A8 (sub_18050E3A8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_18050CF0C(IUnknown ***a1)
{
  ((void (__fastcall *)(IUnknown *, __int64))(**a1)->__vftable[1].AddRef)(**a1, 4LL);
  return IUnknown_SetSite(**a1, 0LL);
}
