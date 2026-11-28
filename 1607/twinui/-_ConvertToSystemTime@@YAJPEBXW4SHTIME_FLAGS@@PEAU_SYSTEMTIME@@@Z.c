/*
 * XREFs of ?_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z @ 0x1805763A0
 * Callers:
 *     _ConvertTimeHelper @ 0x180576860 (_ConvertTimeHelper.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     FileTimeToSystemTime_0 @ 0x1801CE992 (FileTimeToSystemTime_0.c)
 */

__int64 __fastcall _ConvertToSystemTime(const FILETIME *a1, char a2, _SYSTEMTIME *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  switch ( a2 )
  {
    case 1:
      if ( !FileTimeToSystemTime_0(a1, a3) )
        return (unsigned int)ResultFromKnownLastError();
      break;
    case 2:
      *a3 = *(_SYSTEMTIME *)&a1->dwLowDateTime;
      break;
    case 3:
      return VariantTimeToSystemTime(*(DOUBLE *)a1, a3) == 0 ? 0x80004005 : 0;
    default:
      return (unsigned int)-2147418113;
  }
  return v3;
}
