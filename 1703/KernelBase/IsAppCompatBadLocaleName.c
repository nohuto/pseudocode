/*
 * XREFs of IsAppCompatBadLocaleName @ 0x180064F90
 * Callers:
 *     IsBadLocaleName @ 0x180064E18 (IsBadLocaleName.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAppCompatBadLocaleName(unsigned __int16 *a1)
{
  const wchar_t *v2; // r9
  int i; // r10d
  unsigned __int16 v4; // ax
  wchar_t v5; // dx

  v2 = L"x-none";
  for ( i = 7; i > 0; --i )
  {
    v4 = *a1;
    if ( !*a1 )
      break;
    v5 = *v2;
    if ( !*v2 )
      break;
    if ( (unsigned __int16)(v4 - 65) <= 0x19u )
      v4 |= 0x20u;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 |= 0x20u;
    if ( v4 != v5 )
      return 0LL;
    ++a1;
    ++v2;
  }
  return !*a1 && !*v2;
}
