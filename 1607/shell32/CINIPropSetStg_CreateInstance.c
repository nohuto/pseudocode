/*
 * XREFs of CINIPropSetStg_CreateInstance @ 0x1803D38A0
 * Callers:
 *     <none>
 * Callees:
 *     CINIPropSetStg_CreateInstanceEx @ 0x180185F28 (CINIPropSetStg_CreateInstanceEx.c)
 */

__int64 __fastcall CINIPropSetStg_CreateInstance(__int64 a1, IID *a2, void **ppv)
{
  return CINIPropSetStg_CreateInstanceEx(0LL, 0LL, 2u, a2, ppv);
}
