/*
 * XREFs of sub_1803DB47A @ 0x1803DB47A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803DB47A(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 88);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
