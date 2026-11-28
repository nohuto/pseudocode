/*
 * XREFs of sub_18045F8B0 @ 0x18045F8B0
 * Callers:
 *     sub_18045DD18 @ 0x18045DD18 (sub_18045DD18.c)
 *     sub_1804618E0 @ 0x1804618E0 (sub_1804618E0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18045F8B0(IUnknown **a1, IUnknown *a2)
{
  IUnknown_SetSite(a1[83], a2);
  IUnknown_SetSite(a1[92], a2);
  return IUnknown_SetSite(a1[94], a2);
}
