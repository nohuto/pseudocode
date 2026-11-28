/*
 * XREFs of sub_180424EA0 @ 0x180424EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180424EA0(__int64 a1, HSTRING *a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 == 4 )
    return WindowsDuplicateString(*(HSTRING *)(a1 + 16), a2);
  else
    return sub_18042450C(v2, a2);
}
