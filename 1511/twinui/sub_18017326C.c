/*
 * XREFs of sub_18017326C @ 0x18017326C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18017326C(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 56);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
