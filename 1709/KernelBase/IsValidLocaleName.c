/*
 * XREFs of IsValidLocaleName @ 0x180030580
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 */

BOOL __stdcall IsValidLocaleName(LPCWSTR lpLocaleName)
{
  int v1; // r11d
  const wchar_t *v2; // r9
  LPCWSTR v3; // r8
  WCHAR v4; // ax
  wchar_t v5; // dx

  if ( !lpLocaleName )
    return 0;
  v1 = 85;
  v2 = L"!x-sys-default-locale";
  v3 = lpLocaleName;
  do
  {
    v4 = *v3;
    if ( !*v3 )
      break;
    v5 = *v2;
    if ( !*v2 )
      break;
    if ( (unsigned __int16)(v4 - 65) <= 0x19u )
      v4 |= 0x20u;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 |= 0x20u;
    if ( v4 != v5 )
      return GetNamedLocaleHashNode(lpLocaleName) != 0;
    --v1;
    ++v3;
    ++v2;
  }
  while ( v1 > 0 );
  if ( !*v3 && !*v2 )
    return 0;
  return GetNamedLocaleHashNode(lpLocaleName) != 0;
}
