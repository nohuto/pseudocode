/*
 * XREFs of FixRegData @ 0x18000EB8C
 * Callers:
 *     QueryValueInternalA @ 0x18000E698 (QueryValueInternalA.c)
 *     QueryValueInternalW @ 0x18000EA5C (QueryValueInternalW.c)
 * Callees:
 *     NullTerminateRegExpandSzString @ 0x1800357C8 (NullTerminateRegExpandSzString.c)
 *     NullTerminateRegSzString @ 0x1800370E0 (NullTerminateRegSzString.c)
 *     NullTerminateRegMultiSzString @ 0x1800674BC (NullTerminateRegMultiSzString.c)
 */

__int64 __fastcall FixRegData(
        __int64 a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        char a9)
{
  __int64 result; // rax

  if ( *a4 == 1 )
  {
    if ( a6 )
      return NullTerminateRegSzString(a5, a6, a7, a8, a9);
    return a8;
  }
  if ( *a4 != 2 )
  {
    if ( *a4 == 7 && a6 )
      return NullTerminateRegMultiSzString(a5, a6, a7, a8, a9);
    return a8;
  }
  if ( a6 )
  {
    if ( (a3 & 0x10000000) != 0 )
      result = NullTerminateRegSzString(a5, a6, a7, a8, a9);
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
