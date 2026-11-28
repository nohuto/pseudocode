/*
 * XREFs of sub_18023FCB0 @ 0x18023FCB0
 * Callers:
 *     sub_18023D81C @ 0x18023D81C (sub_18023D81C.c)
 *     sub_180242B90 @ 0x180242B90 (sub_180242B90.c)
 *     sub_180242EF0 @ 0x180242EF0 (sub_180242EF0.c)
 *     sub_180243100 @ 0x180243100 (sub_180243100.c)
 *     sub_180243340 @ 0x180243340 (sub_180243340.c)
 * Callees:
 *     sub_180023084 @ 0x180023084 (sub_180023084.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801EC314 @ 0x1801EC314 (sub_1801EC314.c)
 */

__int64 __fastcall sub_18023FCB0(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  HSTRING_HEADER *v6; // rax
  const WCHAR *StringRawBuffer; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-29h]
  ULONG pcchLanguagesBuffer; // [rsp+30h] [rbp-19h] BYREF
  HSTRING string; // [rsp+38h] [rbp-11h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+40h] [rbp-9h] BYREF
  ULONG pulNumLanguages; // [rsp+48h] [rbp-1h] BYREF
  const WCHAR *v16[3]; // [rsp+50h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+1Fh] BYREF

  *a2 = 0LL;
  pcchLanguagesBuffer = 0;
  if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer) || (v3 = sub_1800B1F90(), v3 >= 0) )
  {
    unknown_libname_1(&pwszLanguagesBuffer);
    v3 = sub_1801EC314(v4, 1, pcchLanguagesBuffer, (void **)&pwszLanguagesBuffer);
    if ( v3 >= 0 )
    {
      if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer)
        || (v3 = sub_1800B1F90(), v3 >= 0) )
      {
        v5 = -1LL;
        string = 0LL;
        memset(v16, 0, sizeof(v16));
        sub_1800C58B0((__int64)v16, (__int64)pwszLanguagesBuffer, 0xFFFFFFFFFFFFFFFFuLL);
        WindowsDeleteString(string);
        string = 0LL;
        v6 = sub_180023084(&hstringHeader, v16);
        v3 = Bcp47Normalize(v6[1].Reserved.Reserved1, &string);
        if ( v3 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          do
            ++v5;
          while ( StringRawBuffer[v5] );
          v3 = sub_1800B2050(v9, v8, StringRawBuffer, v5, v11, a2);
        }
        sub_1800C57DC((__int64)v16);
        WindowsDeleteString(string);
      }
    }
    sub_1800E4E50((void **)&pwszLanguagesBuffer);
  }
  return (unsigned int)v3;
}
