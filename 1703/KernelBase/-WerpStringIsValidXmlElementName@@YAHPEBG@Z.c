/*
 * XREFs of ?WerpStringIsValidXmlElementName@@YAHPEBG@Z @ 0x1800D4004
 * Callers:
 *     WerpRegisterMetadata @ 0x1800D532C (WerpRegisterMetadata.c)
 * Callees:
 *     ?WerpStringOnlyContainsChars@@YAHPEBG0@Z @ 0x1800D4078 (-WerpStringOnlyContainsChars@@YAHPEBG0@Z.c)
 */

__int64 __fastcall WerpStringIsValidXmlElementName(const unsigned __int16 *a1)
{
  __int64 v1; // rax
  unsigned int v3; // ebx

  v1 = -1LL;
  v3 = 0;
  do
    ++v1;
  while ( a1[v1] );
  if ( !(_DWORD)v1
    || wcscspn(a1, L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz_")
    || !(unsigned int)WerpStringOnlyContainsChars(
                        a1,
                        L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_.") )
  {
    return 0LL;
  }
  LOBYTE(v3) = _wcsnicmp(a1, L"XML", 3uLL) != 0;
  return v3;
}
