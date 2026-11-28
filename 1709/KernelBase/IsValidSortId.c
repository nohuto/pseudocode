/*
 * XREFs of IsValidSortId @ 0x1800BEB8C
 * Callers:
 *     MakeLocHashNode @ 0x18002E2EC (MakeLocHashNode.c)
 * Callees:
 *     OpenAltSortsKey @ 0x18002C0C0 (OpenAltSortsKey.c)
 *     NlsConvertIntegerToString @ 0x18002C4DC (NlsConvertIntegerToString.c)
 *     QueryRegValue @ 0x1800301C0 (QueryRegValue.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall IsValidSortId(ULONG a1)
{
  __int64 v3; // [rsp+30h] [rbp-458h] BYREF
  PVOID P; // [rsp+38h] [rbp-450h] BYREF
  wchar_t v5[264]; // [rsp+40h] [rbp-448h] BYREF
  char v6; // [rsp+250h] [rbp-238h] BYREF

  LODWORD(v3) = 0;
  if ( (a1 & 0xF0000) != 0 )
  {
    if ( !(unsigned int)OpenAltSortsKey() )
      return 0LL;
    if ( NlsConvertIntegerToString(a1, 0x10u, 8u, v5, 0x104u) )
      return 0LL;
    P = &v6;
    if ( (unsigned int)QueryRegValue(hAltSortsKey, v5, &P, 0x214u, 1, &v3) )
      return 0LL;
    if ( (_DWORD)v3 )
    {
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
  }
  return 1LL;
}
