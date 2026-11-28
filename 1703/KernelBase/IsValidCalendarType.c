/*
 * XREFs of IsValidCalendarType @ 0x180030738
 * Callers:
 *     GetCalendarInfoWorker @ 0x18002F720 (GetCalendarInfoWorker.c)
 *     Internal_EnumCalendarInfo @ 0x1800613D0 (Internal_EnumCalendarInfo.c)
 *     SetLocaleInfoHelper @ 0x1800B6E74 (SetLocaleInfoHelper.c)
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
