/*
 * XREFs of EnsureCalendarId @ 0x180064050
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003A5E0 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetLocaleInfoHelper @ 0x18003A5E0 (GetLocaleInfoHelper.c)
 */

__int64 __fastcall EnsureCalendarId(unsigned int *a1, unsigned int a2)
{
  int LocaleInfoHelper; // eax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
    return a2;
  LocaleInfoHelper = GetLocaleInfoHelper(a1, 0x20001009u, &v4, 2);
  return v4 & (unsigned int)-(LocaleInfoHelper != 0);
}
