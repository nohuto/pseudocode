/*
 * XREFs of sub_1801FEBDC @ 0x1801FEBDC
 * Callers:
 *     sub_1801FDEA0 @ 0x1801FDEA0 (sub_1801FDEA0.c)
 *     sub_18042006C @ 0x18042006C (sub_18042006C.c)
 *     sub_180435150 @ 0x180435150 (sub_180435150.c)
 *     sub_180436860 @ 0x180436860 (sub_180436860.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801FEBDC(HSTRING *a1)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = WindowsDeleteString(v2);
    *a1 = 0LL;
  }
  return result;
}
