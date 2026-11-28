/*
 * XREFs of sub_18042B7B4 @ 0x18042B7B4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18042B7B4(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 64);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
