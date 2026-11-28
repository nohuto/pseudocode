/*
 * XREFs of sub_18020DD40 @ 0x18020DD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18020DD40(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 48);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
