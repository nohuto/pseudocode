/*
 * XREFs of sub_1804FBA30 @ 0x1804FBA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804FBA30(__int64 a1)
{
  HRESULT result; // eax
  DWORD v3; // ecx

  result = 0;
  v3 = *(_DWORD *)(a1 + 24);
  if ( v3 )
  {
    result = CoRevokeClassObject(v3);
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
