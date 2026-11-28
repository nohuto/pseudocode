/*
 * XREFs of NlsConvertStringToIntegerW @ 0x1800200A4
 * Callers:
 *     QueryRegDefaultSortingVersion @ 0x18001FEB8 (QueryRegDefaultSortingVersion.c)
 *     GetThreadUILanguage @ 0x18001FFA0 (GetThreadUILanguage.c)
 *     GetLocaleInfoHelper @ 0x18003A5E0 (GetLocaleInfoHelper.c)
 *     GetDateFormatEx @ 0x180041320 (GetDateFormatEx.c)
 *     SetLocaleInfoHelper @ 0x1800A4DBC (SetLocaleInfoHelper.c)
 *     GetGeoInfoFromRegionName @ 0x1800AD70C (GetGeoInfoFromRegionName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsConvertStringToIntegerW(__int16 *a1, int a2, int a3, unsigned int *a4)
{
  unsigned int v4; // r10d
  __int16 *v6; // r11
  int v7; // ebx
  __int16 v8; // cx
  unsigned __int16 v9; // ax
  unsigned int v10; // edx
  unsigned int v11; // ecx

  v4 = 0;
  v6 = a1;
  if ( !a1 || !a4 || !a3 || !*a1 )
    return 0LL;
  *a4 = 0;
  v7 = 0;
  if ( a3 == -1 )
    a3 = 11;
  if ( a3 <= 0 )
    return 1LL;
  while ( 1 )
  {
    v8 = *v6++;
    v9 = v8 - 48;
    if ( (unsigned __int16)(v8 - 48) <= 9u )
      goto LABEL_9;
    if ( a2 != 16 )
      break;
    if ( (unsigned __int16)(v8 - 65) <= 5u )
    {
      v9 = v8 - 55;
      goto LABEL_9;
    }
    if ( (unsigned __int16)(v8 - 97) > 5u )
      break;
    v9 = v8 - 87;
LABEL_9:
    v10 = *a4;
    if ( a2 == 16 )
      v11 = v9 | (16 * v10);
    else
      v11 = v9 + 10 * v10;
    *a4 = v11;
    if ( v11 < v10 )
      return 0LL;
    if ( ++v7 >= a3 )
      return 1LL;
  }
  LOBYTE(v4) = v8 == 0;
  return v4;
}
