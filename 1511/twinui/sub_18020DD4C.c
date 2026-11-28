/*
 * XREFs of sub_18020DD4C @ 0x18020DD4C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18020DD4C(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 56);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
