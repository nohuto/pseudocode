/*
 * XREFs of _ConvertTimeHelper @ 0x1801309AC
 * Callers:
 *     InitPropVariantFromSystemTimeEx @ 0x180130960 (InitPropVariantFromSystemTimeEx.c)
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803A1178 (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z @ 0x1803A1770 (-_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z.c)
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x1803A2220 (-v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     FileTimeToVariantTime @ 0x1805603F8 (FileTimeToVariantTime.c)
 *     InitPropVariantFromFileTimeEx @ 0x18056075C (InitPropVariantFromFileTimeEx.c)
 * Callees:
 *     _ConvertFromSystemTime @ 0x180130A54 (_ConvertFromSystemTime.c)
 *     _ConvertTimeZone @ 0x180130A8C (_ConvertTimeZone.c)
 *     _ConvertToSystemTime @ 0x180130B08 (_ConvertToSystemTime.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z @ 0x1805602F4 (-_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z.c)
 */

__int64 __fastcall ConvertTimeHelper(_OWORD *a1, __int64 a2, _OWORD *a3, unsigned int a4)
{
  int v4; // ebx
  _SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  if ( (_DWORD)a2 == a4 )
  {
    switch ( (unsigned __int8)a2 )
    {
      case 1u:
        goto LABEL_11;
      case 2u:
        *a3 = *a1;
        return (unsigned int)v4;
      case 3u:
LABEL_11:
        *(_QWORD *)a3 = *(_QWORD *)a1;
        return (unsigned int)v4;
    }
    v4 = -2147418113;
    goto LABEL_6;
  }
  *(_QWORD *)&UniversalTime.wYear = 0LL;
  *(_QWORD *)&UniversalTime.wHour = 0LL;
  v4 = ConvertToSystemTime(a1, a2, &UniversalTime);
  if ( v4 < 0
    || (v4 = ConvertTimeZone(&UniversalTime), v4 < 0)
    || (v4 = ConvertFromSystemTime(&UniversalTime, a3, a4), v4 < 0) )
  {
LABEL_6:
    _ClearTime(a3, a4);
  }
  return (unsigned int)v4;
}
