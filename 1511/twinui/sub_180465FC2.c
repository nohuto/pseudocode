/*
 * XREFs of sub_180465FC2 @ 0x180465FC2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180465FC2(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 136);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
