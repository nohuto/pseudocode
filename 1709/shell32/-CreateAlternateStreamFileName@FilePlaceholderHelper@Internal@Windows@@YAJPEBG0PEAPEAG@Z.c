/*
 * XREFs of ?CreateAlternateStreamFileName@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x1803D6FA0
 * Callers:
 *     SHELL32_CreateAlternateStreamFileName @ 0x18025DA90 (SHELL32_CreateAlternateStreamFileName.c)
 *     ?CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z @ 0x1803D6AA4 (-CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateAlternateStreamFileName(
        LPCWCH lpString1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  __int64 v5; // rbp
  unsigned __int64 v6; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  signed int v11; // ebx
  char v12; // si
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  void *v15; // rdi
  WCHAR *v16; // r9
  __int64 bIgnoreCase; // [rsp+20h] [rbp-68h]
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  WCHAR String2[8]; // [rsp+38h] [rbp-50h] BYREF

  v5 = -1LL;
  *(_QWORD *)a3 = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( lpString1[v6] );
  v9 = -1LL;
  do
    ++v9;
  while ( a2[v9] );
  v10 = v9 + v6 + 1;
  if ( v10 < v6 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v11 = 0;
    wcscpy(String2, L"\\\\?\\");
    if ( v10 <= 0x103 || (v12 = 1, CompareStringOrdinal(lpString1, 4, String2, 4, 1) == 2) )
    {
      v12 = 0;
    }
    else
    {
      v13 = v10 + 4;
      v9 = v10;
      if ( v10 + 4 >= v10 )
        v5 = v10 + 4;
      v10 = v5;
      v11 = v13 < v9 ? 0x80070216 : 0;
    }
    if ( v11 >= 0 )
    {
      v11 = _AllocStringWorker<CTCoAllocPolicy>(v9, (__int64)a2, 0LL, v10, bIgnoreCase, (char **)&pv);
      if ( v11 >= 0 )
      {
        v14 = v10 + 1;
        v15 = pv;
        v16 = String2;
        if ( !v12 )
          v16 = (WCHAR *)&pszStart;
        v11 = StringCchPrintfW((unsigned __int16 *)pv, v14, L"%s%s:%s", v16, lpString1, a2);
        if ( v11 >= 0 )
        {
          *(_QWORD *)a3 = v15;
          v15 = 0LL;
        }
        CoTaskMemFree(v15);
      }
    }
  }
  return (unsigned int)v11;
}
