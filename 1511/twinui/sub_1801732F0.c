/*
 * XREFs of sub_1801732F0 @ 0x1801732F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801732F0(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 56);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
