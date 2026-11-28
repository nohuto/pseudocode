/*
 * XREFs of sub_18000F7D0 @ 0x18000F7D0
 * Callers:
 *     sub_18000BF90 @ 0x18000BF90 (sub_18000BF90.c)
 * Callees:
 *     sub_18000F8E0 @ 0x18000F8E0 (sub_18000F8E0.c)
 *     sub_1801319A4 @ 0x1801319A4 (sub_1801319A4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 sub_18000F7D0()
{
  GEOID UserGeoID; // eax
  _DWORD *v1; // rcx
  unsigned int v2; // ebx
  int v3; // edi
  unsigned int pvData; // [rsp+40h] [rbp-148h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-144h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-138h] BYREF
  char v8; // [rsp+16Ah] [rbp-1Eh]

  UserGeoID = GetUserGeoID(0x10u);
  v1 = &unk_1805EF7B0;
  while ( 1 )
  {
    v2 = 1;
    if ( UserGeoID == *v1 )
      break;
    if ( ++v1 == (_DWORD *)&unk_1805EF7E8 )
      goto LABEL_4;
  }
  if ( !(unsigned int)SHCORE_190(&unk_1805EF7E8)
    || (unsigned __int8)sub_18000F8E0()
    || (VersionInformation.dwOSVersionInfoSize = 284, v3 = 2, GetVersionExW(&VersionInformation))
    && (unsigned __int8)(v8 - 2) <= 1u )
  {
LABEL_4:
    v3 = 1;
  }
  if ( !(unsigned __int8)sub_1801319A4() )
  {
    pvData = v3;
    pcbData[0] = 4;
    RegGetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
      L"SearchboxTaskbarMode",
      0x10u,
      0LL,
      &pvData,
      pcbData);
    return pvData;
  }
  return v2;
}
