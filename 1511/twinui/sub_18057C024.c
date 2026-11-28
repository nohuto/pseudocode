/*
 * XREFs of sub_18057C024 @ 0x18057C024
 * Callers:
 *     sub_18057C088 @ 0x18057C088 (sub_18057C088.c)
 *     sub_18057C65C @ 0x18057C65C (sub_18057C65C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_18057C024(_SYSTEMTIME *a1, _FILETIME *a2, char a3)
{
  unsigned __int32 v3; // ebx

  v3 = 0;
  switch ( a3 )
  {
    case 1:
      if ( !SystemTimeToFileTime(a1, a2) )
        return (unsigned __int32)sub_1800B1F90();
      break;
    case 2:
      *(_SYSTEMTIME *)&a2->dwLowDateTime = *a1;
      break;
    case 3:
      return SystemTimeToVariantTime(a1, (DOUBLE *)a2) == 0 ? 0x80004005 : 0;
    default:
      return (unsigned __int32)-2147418113;
  }
  return v3;
}
