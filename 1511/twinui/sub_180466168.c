/*
 * XREFs of sub_180466168 @ 0x180466168
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180466168(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 40);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
