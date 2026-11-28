/*
 * XREFs of sub_180175B3B @ 0x180175B3B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180175B3B(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 56);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
