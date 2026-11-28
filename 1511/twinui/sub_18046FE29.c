/*
 * XREFs of sub_18046FE29 @ 0x18046FE29
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18046FE29(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 152);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
