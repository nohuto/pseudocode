/*
 * XREFs of sub_18044A820 @ 0x18044A820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18044A820(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  if ( *(_BYTE *)(a1 + 32) )
    return -2147483634;
  else
    return WindowsDuplicateString(*(HSTRING *)(a1 + 104), a2);
}
