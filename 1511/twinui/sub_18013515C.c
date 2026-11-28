/*
 * XREFs of sub_18013515C @ 0x18013515C
 * Callers:
 *     sub_180134EF4 @ 0x180134EF4 (sub_180134EF4.c)
 *     sub_180135024 @ 0x180135024 (sub_180135024.c)
 *     sub_1801350C4 @ 0x1801350C4 (sub_1801350C4.c)
 *     sub_180135110 @ 0x180135110 (sub_180135110.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall sub_18013515C(HKEY *a1)
{
  LSTATUS result; // eax
  HKEY v3; // rcx

  result = 0;
  v3 = *a1;
  if ( v3 )
  {
    result = RegCloseKey(v3);
    *a1 = 0LL;
  }
  return result;
}
