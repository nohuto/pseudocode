/*
 * XREFs of ConvertTimeZoneMuiStrings @ 0x180040664
 * Callers:
 *     EnumDynamicTimeZoneInformation @ 0x1800052E0 (EnumDynamicTimeZoneInformation.c)
 *     GetTimeZoneInformation @ 0x180040AE0 (GetTimeZoneInformation.c)
 *     GetTimeZoneInformationForYear @ 0x180059CF0 (GetTimeZoneInformationForYear.c)
 *     GetDynamicTimeZoneInformation @ 0x18005A060 (GetDynamicTimeZoneInformation.c)
 * Callees:
 *     ConvertTimeZoneMuiString @ 0x180040530 (ConvertTimeZoneMuiString.c)
 *     FindTimeZoneCache @ 0x1800417E4 (FindTimeZoneCache.c)
 *     GetUserDefaultUILanguage @ 0x1800419E0 (GetUserDefaultUILanguage.c)
 *     StoreTimeZoneCache @ 0x18005A960 (StoreTimeZoneCache.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

int __fastcall ConvertTimeZoneMuiStrings(__int64 a1, wchar_t *a2, wchar_t *a3)
{
  int v5; // esi
  int v6; // r13d
  __int64 v7; // r15
  int v8; // r12d
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rcx
  int v11; // edx
  int v12; // eax
  int v13; // edx
  int v14; // ecx
  LANGID UserDefaultUILanguage; // [rsp+20h] [rbp-E0h]
  LANGID v18; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v19[32]; // [rsp+42h] [rbp-BEh] BYREF
  wchar_t Source[32]; // [rsp+82h] [rbp-7Eh] BYREF
  wchar_t v21[32]; // [rsp+C2h] [rbp-3Eh] BYREF
  wchar_t v22[127]; // [rsp+102h] [rbp+2h] BYREF

  UserDefaultUILanguage = 0;
  v5 = 0;
  v6 = 0;
  v7 = a1 + 4;
  v8 = 0;
  if ( *(_WORD *)(a1 + 4) == 64 || *(_WORD *)(a1 + 88) == 64 )
  {
    if ( NtCurrentTeb()->PreferredLanguages )
      goto LABEL_3;
    v5 = 1;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    v18 = UserDefaultUILanguage;
    if ( !(unsigned int)FindTimeZoneCache(0LL, &v18) )
      goto LABEL_3;
    v10 = (unsigned __int16 *)(a1 + 4);
    do
    {
      v11 = *(unsigned __int16 *)((char *)v19 + (_QWORD)v10 - v7);
      v12 = *v10 - v11;
      if ( v12 )
        break;
      ++v10;
    }
    while ( v11 );
    if ( !v12 )
    {
      wcscpy_s(a2, 0x20uLL, Source);
      v6 = 1;
    }
    v9 = (unsigned __int16 *)(a1 + 88);
    do
    {
      v13 = *(unsigned __int16 *)((char *)&v21[-44] + (_QWORD)v9 - a1);
      v14 = *v9 - v13;
      if ( v14 )
        break;
      ++v9;
    }
    while ( v13 );
    if ( !v14 )
    {
      LODWORD(v9) = wcscpy_s(a3, 0x20uLL, v22);
      v8 = 1;
    }
    if ( !v6 )
LABEL_3:
      LODWORD(v9) = ConvertTimeZoneMuiString((wchar_t *)(a1 + 4), a2);
    if ( !v8 )
      LODWORD(v9) = ConvertTimeZoneMuiString((wchar_t *)(a1 + 88), a3);
    if ( v5 && (!v6 || !v8) )
    {
      v18 = UserDefaultUILanguage;
      wcscpy_s(v19, 0x20uLL, (const wchar_t *)(a1 + 4));
      wcscpy_s(Source, 0x20uLL, a2);
      wcscpy_s(v21, 0x20uLL, (const wchar_t *)(a1 + 88));
      wcscpy_s(v22, 0x20uLL, a3);
      LODWORD(v9) = StoreTimeZoneCache(0LL, &v18);
    }
  }
  else
  {
    wcscpy_s(a2, 0x20uLL, (const wchar_t *)(a1 + 4));
    LODWORD(v9) = wcscpy_s(a3, 0x20uLL, (const wchar_t *)(a1 + 88));
  }
  return (int)v9;
}
