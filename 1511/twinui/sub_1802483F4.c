/*
 * XREFs of sub_1802483F4 @ 0x1802483F4
 * Callers:
 *     sub_18024843C @ 0x18024843C (sub_18024843C.c)
 *     sub_18025E928 @ 0x18025E928 (sub_18025E928.c)
 *     sub_18040D350 @ 0x18040D350 (sub_18040D350.c)
 *     sub_18040D5B8 @ 0x18040D5B8 (sub_18040D5B8.c)
 *     sub_18040D6AC @ 0x18040D6AC (sub_18040D6AC.c)
 *     sub_18040D7A0 @ 0x18040D7A0 (sub_18040D7A0.c)
 *     sub_18040D894 @ 0x18040D894 (sub_18040D894.c)
 *     sub_1804299A8 @ 0x1804299A8 (sub_1804299A8.c)
 *     sub_180479EC8 @ 0x180479EC8 (sub_180479EC8.c)
 * Callees:
 *     <none>
 */

char *__fastcall sub_1802483F4(char *a1)
{
  HRESULT ApartmentType; // eax
  APTTYPE v3; // ecx
  char v4; // dl
  APTTYPE pAptType; // [rsp+30h] [rbp+8h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+38h] [rbp+10h] BYREF

  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  v3 = pAptType;
  v4 = 0;
  if ( ApartmentType < 0 )
    v3 = APTTYPE_MTA;
  if ( v3 == APTTYPE_MAINSTA || v3 == APTTYPE_STA )
    v4 = 1;
  *a1 = v4;
  return a1;
}
