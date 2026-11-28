/*
 * XREFs of sub_180173278 @ 0x180173278
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180173278(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 64);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
