/*
 * XREFs of sub_18044BC0A @ 0x18044BC0A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18044BC0A(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 64);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
