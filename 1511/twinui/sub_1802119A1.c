/*
 * XREFs of sub_1802119A1 @ 0x1802119A1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802119A1(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 56);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
