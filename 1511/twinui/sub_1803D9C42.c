/*
 * XREFs of sub_1803D9C42 @ 0x1803D9C42
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803D9C42(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 112);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
