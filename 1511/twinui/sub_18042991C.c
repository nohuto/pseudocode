/*
 * XREFs of sub_18042991C @ 0x18042991C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18042991C(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 88);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
