/*
 * XREFs of IsValidCalendarType @ 0x180031AF0
 * Callers:
 *     GetCalendarInfoWorker @ 0x180030F30 (GetCalendarInfoWorker.c)
 *     Internal_EnumCalendarInfo @ 0x180067910 (Internal_EnumCalendarInfo.c)
 *     SetLocaleInfoHelper @ 0x1800B9464 (SetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidCalendarType(__int64 a1, int a2)
{
  unsigned __int16 *v2; // rcx
  unsigned __int16 *v3; // r8
  __int64 result; // rax

  v2 = (unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 124LL));
  v3 = &v2[*v2];
  while ( ++v2 <= v3 )
  {
    result = *v2;
    if ( a2 == (_DWORD)result )
      return result;
  }
  return 0LL;
}
