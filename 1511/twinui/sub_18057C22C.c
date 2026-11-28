/*
 * XREFs of sub_18057C22C @ 0x18057C22C
 * Callers:
 *     sub_18057C088 @ 0x18057C088 (sub_18057C088.c)
 *     sub_18057C750 @ 0x18057C750 (sub_18057C750.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_18057C22C(const FILETIME *a1, char a2, _SYSTEMTIME *a3)
{
  unsigned __int32 v3; // ebx

  v3 = 0;
  switch ( a2 )
  {
    case 1:
      if ( !FileTimeToSystemTime(a1, a3) )
        return (unsigned __int32)sub_1800B1F90();
      break;
    case 2:
      *a3 = *(_SYSTEMTIME *)&a1->dwLowDateTime;
      break;
    case 3:
      return VariantTimeToSystemTime(*(DOUBLE *)a1, a3) == 0 ? 0x80004005 : 0;
    default:
      return (unsigned __int32)-2147418113;
  }
  return v3;
}
