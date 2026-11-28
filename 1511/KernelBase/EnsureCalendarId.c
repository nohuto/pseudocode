/*
 * XREFs of EnsureCalendarId @ 0x18000FECC
 * Callers:
 *     GetLocaleInfoHelper @ 0x180010900 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetLocaleInfoHelper @ 0x180010900 (GetLocaleInfoHelper.c)
 */

__int64 __fastcall EnsureCalendarId(__int64 a1, unsigned int a2)
{
  int LocaleInfoHelper; // eax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
    return a2;
  LocaleInfoHelper = GetLocaleInfoHelper(a1, 536875017LL, &v4, 2LL);
  return v4 & (unsigned int)-(LocaleInfoHelper != 0);
}
