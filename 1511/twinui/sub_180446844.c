/*
 * XREFs of sub_180446844 @ 0x180446844
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180446844(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 80);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
