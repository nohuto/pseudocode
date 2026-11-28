/*
 * XREFs of EnsureCalendarId @ 0x18002F67C
 * Callers:
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 */

__int64 __fastcall EnsureCalendarId(__int64 a1, unsigned int a2)
{
  int LocaleInfoHelper; // eax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
    return a2;
  LocaleInfoHelper = GetLocaleInfoHelper(a1, 0x20001009u, &v4, 2);
  return v4 & (unsigned int)-(LocaleInfoHelper != 0);
}
