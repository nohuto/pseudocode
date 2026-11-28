/*
 * XREFs of sub_180264AA8 @ 0x180264AA8
 * Callers:
 *     sub_18000A560 @ 0x18000A560 (sub_18000A560.c)
 *     sub_1800A5670 @ 0x1800A5670 (sub_1800A5670.c)
 *     sub_18026138C @ 0x18026138C (sub_18026138C.c)
 *     sub_1802982F0 @ 0x1802982F0 (sub_1802982F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180264AA8(HSTRING *a1, const WCHAR *a2, UINT32 a3)
{
  WindowsDeleteString(*a1);
  *a1 = 0LL;
  return WindowsCreateString(a2, a3, a1);
}
