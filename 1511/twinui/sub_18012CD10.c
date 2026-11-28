/*
 * XREFs of sub_18012CD10 @ 0x18012CD10
 * Callers:
 *     sub_180055648 @ 0x180055648 (sub_180055648.c)
 *     sub_18012CA80 @ 0x18012CA80 (sub_18012CA80.c)
 *     sub_1802D5040 @ 0x1802D5040 (sub_1802D5040.c)
 *     sub_1804500EC @ 0x1804500EC (sub_1804500EC.c)
 *     sub_180450254 @ 0x180450254 (sub_180450254.c)
 *     sub_1804B90BC @ 0x1804B90BC (sub_1804B90BC.c)
 *     sub_1805CD704 @ 0x1805CD704 (sub_1805CD704.c)
 *     sub_1805CD83C @ 0x1805CD83C (sub_1805CD83C.c)
 *     sub_1805D5FC0 @ 0x1805D5FC0 (sub_1805D5FC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18012CD10(DWORD *a1)
{
  unsigned __int32 ApartmentType; // edi
  APTTYPE pAptType; // [rsp+30h] [rbp+8h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0;
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  if ( (ApartmentType & 0x80000000) == 0 )
  {
    if ( pAptType )
    {
      if ( pAptType == APTTYPE_MTA )
      {
        *a1 = 0;
        return ApartmentType;
      }
      if ( pAptType == APTTYPE_NA )
      {
        *a1 = -1;
        return ApartmentType;
      }
      if ( pAptType != APTTYPE_MAINSTA )
        return ApartmentType;
    }
    *a1 = GetCurrentThreadId();
  }
  return ApartmentType;
}
