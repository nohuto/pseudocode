/*
 * XREFs of IsValidCalendarType @ 0x18003E96C
 * Callers:
 *     GetCalendarInfoWorker @ 0x18003E078 (GetCalendarInfoWorker.c)
 *     Internal_EnumCalendarInfo @ 0x18003F640 (Internal_EnumCalendarInfo.c)
 *     SetLocaleInfoHelper @ 0x1800A4DBC (SetLocaleInfoHelper.c)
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
