/*
 * XREFs of sub_18023EBE0 @ 0x18023EBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801EC314 @ 0x1801EC314 (sub_1801EC314.c)
 */

__int64 __fastcall sub_18023EBE0(__int64 a1, __int64 *a2)
{
  int v3; // edi
  __int64 v4; // rcx
  PZZWSTR v5; // rbx
  HSTRING_HEADER *v6; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rbx
  wchar_t *v12; // r15
  ULONG pcchLanguagesBuffer; // [rsp+28h] [rbp-39h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+30h] [rbp-31h] BYREF
  HSTRING string; // [rsp+38h] [rbp-29h] BYREF
  ULONG pulNumLanguages; // [rsp+40h] [rbp-21h] BYREF
  __int64 v18; // [rsp+48h] [rbp-19h] BYREF
  __int64 v19; // [rsp+50h] [rbp-11h]
  __int64 v20; // [rsp+58h] [rbp-9h]
  const WCHAR *v21; // [rsp+60h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF

  *a2 = 0LL;
  pcchLanguagesBuffer = 0;
  if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer)
    || (v3 = sub_1800B1F90(), v3 >= 0) )
  {
    unknown_libname_1(&pwszLanguagesBuffer);
    v3 = sub_1801EC314(v4, 1, pcchLanguagesBuffer, (void **)&pwszLanguagesBuffer);
    if ( v3 >= 0 )
    {
      if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer) )
      {
        v3 = 0;
        goto LABEL_7;
      }
      v3 = sub_1800B1F90();
      if ( v3 >= 0 )
      {
LABEL_7:
        v5 = pwszLanguagesBuffer;
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        do
        {
          if ( !*v5 )
            break;
          string = 0LL;
          v21 = v5;
          WindowsDeleteString(0LL);
          string = 0LL;
          v6 = sub_1800AD470(&hstringHeader, &v21);
          v3 = Bcp47Normalize(v6[1].Reserved.Reserved1, &string);
          if ( v3 >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v3 = sub_1800C5B48(&v18, L"%s, ", StringRawBuffer);
          }
          WindowsDeleteString(string);
          v8 = -1LL;
          do
            ++v8;
          while ( v5[v8] );
          v5 += v8 + 1;
        }
        while ( v3 >= 0 );
        sub_1800C5BEC(&v18);
        v9 = v19;
        v10 = v18;
        v11 = v19;
        if ( v19 )
        {
          v12 = (wchar_t *)(v18 + 2 * (v19 - 1));
          do
          {
            if ( !wcschr(L", ", *v12) )
              break;
            --v12;
            --v11;
          }
          while ( v11 );
          if ( v11 != v9 )
            *(_WORD *)(v10 + 2 * v11) = 0;
        }
        v18 = 0LL;
        v20 = 0LL;
        v19 = 0LL;
        *a2 = v10;
        sub_1800C57DC((__int64)&v18);
      }
    }
    sub_1800E4E50((void **)&pwszLanguagesBuffer);
  }
  return (unsigned int)v3;
}
