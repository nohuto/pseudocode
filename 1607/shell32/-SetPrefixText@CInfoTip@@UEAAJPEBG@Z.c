/*
 * XREFs of ?SetPrefixText@CInfoTip@@UEAAJPEBG@Z @ 0x1802BCE10
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 */

__int64 __fastcall CInfoTip::SetPrefixText(LPWSTR *this, const unsigned __int16 *a2)
{
  g_pfn_Str_SetPtrW(this + 5, a2);
  return 0LL;
}
