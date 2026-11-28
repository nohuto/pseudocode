/*
 * XREFs of FixRegData @ 0x18005F438
 * Callers:
 *     QueryValueInternalA @ 0x18005F308 (QueryValueInternalA.c)
 * Callees:
 *     NullTerminateRegExpandSzString @ 0x180027CAC (NullTerminateRegExpandSzString.c)
 *     NullTerminateRegSzString @ 0x180027F10 (NullTerminateRegSzString.c)
 *     NullTerminateRegMultiSzString @ 0x180062BAC (NullTerminateRegMultiSzString.c)
 */

__int64 __fastcall FixRegData(
        HKEY a1,
        const CHAR *a2,
        int a3,
        _DWORD *a4,
        CHAR *a5,
        unsigned int *a6,
        unsigned int a7,
        unsigned int a8,
        char a9)
{
  __int64 result; // rax

  if ( *a4 == 1 )
  {
    if ( a6 )
      return NullTerminateRegSzString((__int64)a5, a6, a7, a8, a9);
    return a8;
  }
  if ( *a4 != 2 )
  {
    if ( *a4 == 7 && a6 )
      return NullTerminateRegMultiSzString((_DWORD)a5, (_DWORD)a6, a7, a8, a9);
    return a8;
  }
  if ( a6 )
  {
    if ( (a3 & 0x10000000) != 0 )
      result = NullTerminateRegSzString((__int64)a5, a6, a7, a8, a9);
    else
      result = NullTerminateRegExpandSzString(a1, a2, a4, a5, a6, a7, a8, a9);
  }
  else
  {
    result = a8;
  }
  if ( (a3 & 0x10000000) == 0 )
    *a4 = 1;
  return result;
}
