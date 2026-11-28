/*
 * XREFs of ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803A1178
 * Callers:
 *     ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A12E8 (-_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A1E60 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InitPropVariantFromSystemTimeEx @ 0x180130960 (InitPropVariantFromSystemTimeEx.c)
 *     _ConvertTimeHelper @ 0x1801309AC (_ConvertTimeHelper.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CmpDate@@YAHPEBU_SYSTEMTIME@@0@Z @ 0x1803A0834 (-CmpDate@@YAHPEBU_SYSTEMTIME@@0@Z.c)
 *     ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x1803A0FE0 (-_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z.c)
 */

__int64 __fastcall CCalendarControl::_GetPropVariant(CCalendarControl *this, struct tagPROPVARIANT *a2)
{
  unsigned int v3; // ebx
  struct _SYSTEMTIME v6; // [rsp+20h] [rbp-48h] BYREF
  struct _SYSTEMTIME v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 prgft; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)&a2->vt = 0LL;
  *(_OWORD *)&a2->decVal.Lo32 = 0uLL;
  v3 = 1;
  if ( (int)CCalendarControl::_GetDates(this, &v6, &v7, 0LL) >= 0 )
  {
    if ( !(unsigned int)CmpDate(&v6, &v7) )
      return (unsigned int)InitPropVariantFromSystemTimeEx((__int64)&v6, 512, 257, (__int16 *)a2);
    if ( (int)ConvertTimeHelper(&v6, 514LL, &prgft, 0x101u) >= 0
      && (int)ConvertTimeHelper(&v7, 514LL, (__int128 *)((char *)&prgft + 8), 0x101u) >= 0 )
    {
      return (unsigned int)InitPropVariantFromFileTimeVector((const FILETIME *)&prgft, 2u, a2);
    }
  }
  return v3;
}
