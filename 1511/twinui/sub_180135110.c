/*
 * XREFs of sub_180135110 @ 0x180135110
 * Callers:
 *     sub_180134EF4 @ 0x180134EF4 (sub_180134EF4.c)
 *     sub_180135024 @ 0x180135024 (sub_180135024.c)
 *     sub_1801350C4 @ 0x1801350C4 (sub_1801350C4.c)
 * Callees:
 *     sub_18013515C @ 0x18013515C (sub_18013515C.c)
 */

__int64 __fastcall sub_180135110(HKEY *a1, HKEY a2, const WCHAR *a3)
{
  unsigned __int32 v4; // edx
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF

  phkResult = 0LL;
  v4 = RegOpenKeyExW(a2, a3, 0, 0x20019u, &phkResult);
  if ( !v4 )
  {
    v4 = sub_18013515C(a1);
    *a1 = phkResult;
  }
  return v4;
}
