/*
 * XREFs of sub_180423860 @ 0x180423860
 * Callers:
 *     sub_1804237F0 @ 0x1804237F0 (sub_1804237F0.c)
 *     sub_180423828 @ 0x180423828 (sub_180423828.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180423860(__int64 a1)
{
  HSTRING v2; // rcx
  HRESULT result; // eax
  HSTRING v4; // rcx

  v2 = *(HSTRING *)(a1 + 24);
  if ( v2 )
    result = WindowsDeleteString(v2);
  v4 = *(HSTRING *)(a1 + 16);
  if ( v4 )
    return WindowsDeleteString(v4);
  return result;
}
