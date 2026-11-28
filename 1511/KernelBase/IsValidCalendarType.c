/*
 * XREFs of IsValidCalendarType @ 0x18001791C
 * Callers:
 *     GetCalendarInfoWorker @ 0x1800179C8 (GetCalendarInfoWorker.c)
 *     Internal_EnumCalendarInfo @ 0x18005D910 (Internal_EnumCalendarInfo.c)
 *     SetLocaleInfoHelper @ 0x1800A5EBC (SetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidCalendarType(__int64 a1, int a2)
{
  unsigned __int16 *v2; // rcx
  unsigned __int16 *v3; // r8

  v2 = (unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 124LL));
  v3 = &v2[*v2];
  while ( ++v2 <= v3 )
  {
    if ( a2 == *v2 )
      return *v2;
  }
  return 0LL;
}
