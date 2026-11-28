/*
 * XREFs of sub_18020EE5E @ 0x18020EE5E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18020EE5E(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 32);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
