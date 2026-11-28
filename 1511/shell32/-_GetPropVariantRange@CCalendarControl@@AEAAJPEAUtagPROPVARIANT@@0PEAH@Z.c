/*
 * XREFs of ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x1803A1254
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A1E60 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InitPropVariantFromSystemTimeEx @ 0x180130960 (InitPropVariantFromSystemTimeEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x1803A0FE0 (-_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z.c)
 */

__int64 __fastcall CCalendarControl::_GetPropVariantRange(
        CCalendarControl *this,
        struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3,
        int *a4)
{
  int Dates; // ebx
  struct _SYSTEMTIME v8; // [rsp+20h] [rbp-48h] BYREF
  struct _SYSTEMTIME v9; // [rsp+30h] [rbp-38h] BYREF

  Dates = CCalendarControl::_GetDates(this, &v8, &v9, a4);
  if ( Dates >= 0 )
  {
    Dates = InitPropVariantFromSystemTimeEx((__int64)&v8, 512, 257, (__int16 *)a2);
    if ( Dates >= 0 )
    {
      Dates = InitPropVariantFromSystemTimeEx((__int64)&v9, 512, 257, (__int16 *)a3);
      if ( Dates < 0 )
        PropVariantClear(a2);
    }
  }
  return (unsigned int)Dates;
}
