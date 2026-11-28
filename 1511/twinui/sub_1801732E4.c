/*
 * XREFs of sub_1801732E4 @ 0x1801732E4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801732E4(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 64);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
