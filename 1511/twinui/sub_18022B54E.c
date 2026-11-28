/*
 * XREFs of sub_18022B54E @ 0x18022B54E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18022B54E(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 48);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
