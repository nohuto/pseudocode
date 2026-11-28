/*
 * XREFs of sub_18042B5AD @ 0x18042B5AD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18042B5AD(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 80);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
