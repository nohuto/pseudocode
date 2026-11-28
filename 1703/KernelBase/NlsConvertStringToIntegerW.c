/*
 * XREFs of NlsConvertStringToIntegerW @ 0x180021C38
 * Callers:
 *     QueryRegDefaultSortingVersion @ 0x180021B60 (QueryRegDefaultSortingVersion.c)
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 *     GetDateFormatEx @ 0x1800672D0 (GetDateFormatEx.c)
 *     SetLocaleInfoHelper @ 0x1800B6E74 (SetLocaleInfoHelper.c)
 *     GetGeoInfoFromRegionName @ 0x1800C048C (GetGeoInfoFromRegionName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsConvertStringToIntegerW(__int16 *a1, int a2, int a3, unsigned int *a4)
{
  unsigned int v4; // r10d
  __int16 *v6; // r11
  int v7; // ebx
  int v8; // r8d
  __int16 v9; // cx
  unsigned __int16 v10; // ax
  unsigned int v11; // edx
  unsigned int v12; // ecx

  v4 = 0;
  v6 = a1;
  if ( !a1 || !a4 || !a3 || !*a1 )
    return 0LL;
  *a4 = 0;
  v7 = 11;
  if ( a3 != -1 )
    v7 = a3;
  v8 = 0;
  if ( v7 <= 0 )
    return 1LL;
  while ( 1 )
  {
    v9 = *v6++;
    v10 = v9 - 48;
    if ( (unsigned __int16)(v9 - 48) <= 9u )
      goto LABEL_9;
    if ( a2 != 16 )
      break;
    if ( (unsigned __int16)(v9 - 65) <= 5u )
    {
      v10 = v9 - 55;
      goto LABEL_9;
    }
    if ( (unsigned __int16)(v9 - 97) > 5u )
      break;
    v10 = v9 - 87;
LABEL_9:
    v11 = *a4;
    if ( a2 == 16 )
      v12 = v10 | (16 * v11);
    else
      v12 = v10 + 10 * v11;
    *a4 = v12;
    if ( v12 < v11 )
      return 0LL;
    if ( ++v8 >= v7 )
      return 1LL;
  }
  LOBYTE(v4) = v9 == 0;
  return v4;
}
