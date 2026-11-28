/*
 * XREFs of sub_18054902C @ 0x18054902C
 * Callers:
 *     sub_180114274 @ 0x180114274 (sub_180114274.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 * Callees:
 *     GetCurrentThreadId @ 0x18014B38E (GetCurrentThreadId.c)
 *     CoGetApartmentType @ 0x18014BAB2 (CoGetApartmentType.c)
 */

__int64 __fastcall sub_18054902C(DWORD *a1)
{
  unsigned __int32 ApartmentType; // edi
  APTTYPE pAptType; // [rsp+30h] [rbp+8h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0;
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  if ( (ApartmentType & 0x80000000) == 0 )
  {
    switch ( pAptType )
    {
      case APTTYPE_STA:
        goto LABEL_6;
      case APTTYPE_MTA:
        *a1 = 0;
        return ApartmentType;
      case APTTYPE_NA:
        *a1 = -1;
        return ApartmentType;
      case APTTYPE_MAINSTA:
LABEL_6:
        *a1 = GetCurrentThreadId();
        break;
    }
  }
  return ApartmentType;
}
