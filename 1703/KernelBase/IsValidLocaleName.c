/*
 * XREFs of IsValidLocaleName @ 0x180030C30
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 */

BOOL __stdcall IsValidLocaleName(LPCWSTR lpLocaleName)
{
  __int64 v1; // r8
  int v2; // r11d
  const wchar_t *v3; // r10
  LPCWSTR v4; // r9
  WCHAR v5; // dx

  if ( !lpLocaleName )
    return 0;
  v2 = 85;
  v3 = L"!x-sys-default-locale";
  v4 = lpLocaleName;
  do
  {
    v5 = *v4;
    if ( !*v4 )
      break;
    v1 = *v3;
    if ( !(_WORD)v1 )
      break;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 |= 0x20u;
    if ( (unsigned __int16)(v1 - 65) <= 0x19u )
      LOWORD(v1) = v1 | 0x20;
    if ( v5 != (unsigned __int16)v1 )
      return GetNamedLocaleHashNode(lpLocaleName, 0LL, v1, (__int64)v4) != 0;
    --v2;
    ++v4;
    ++v3;
  }
  while ( v2 > 0 );
  if ( !*v4 && !*v3 )
    return 0;
  return GetNamedLocaleHashNode(lpLocaleName, 0LL, v1, (__int64)v4) != 0;
}
