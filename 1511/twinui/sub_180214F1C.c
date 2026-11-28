/*
 * XREFs of sub_180214F1C @ 0x180214F1C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180214F1C(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 112);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
