/*
 * XREFs of sub_18042105A @ 0x18042105A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18042105A(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 96);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
