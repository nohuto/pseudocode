/*
 * XREFs of sub_180550364 @ 0x180550364
 * Callers:
 *     sub_1802B1ED0 @ 0x1802B1ED0 (sub_1802B1ED0.c)
 *     sub_180427EBC @ 0x180427EBC (sub_180427EBC.c)
 *     sub_1805A0E44 @ 0x1805A0E44 (sub_1805A0E44.c)
 *     sub_1805CB344 @ 0x1805CB344 (sub_1805CB344.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18055EEC8 @ 0x18055EEC8 (sub_18055EEC8.c)
 */

__int64 __fastcall sub_180550364(PCWSTR pszPath, int a2, const IID *a3, void **a4)
{
  __int64 v8; // rcx
  HRESULT v9; // esi
  IBindCtx *pbc; // [rsp+20h] [rbp-298h] BYREF
  _DWORD v12[148]; // [rsp+30h] [rbp-288h] BYREF

  *a4 = 0LL;
  memset(v12, 0, sizeof(v12));
  v12[0] = a2;
  v9 = sub_18055EEC8(v8, v12, &pbc);
  if ( v9 >= 0 )
  {
    v9 = SHCreateItemFromParsingName(pszPath, pbc, a3, a4);
    ((void (__fastcall *)(IBindCtx *))pbc->Release)(pbc);
  }
  return (unsigned int)v9;
}
