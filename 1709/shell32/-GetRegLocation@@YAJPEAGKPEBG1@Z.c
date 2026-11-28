/*
 * XREFs of ?GetRegLocation@@YAJPEAGKPEBG1@Z @ 0x180451E0C
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x180431F8C (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall GetRegLocation(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, char *a4)
{
  int v6; // ebx
  __int64 result; // rax
  __int64 v8; // rax
  wchar_t *v9; // rcx
  __int64 v10; // rdx
  wchar_t *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  char *v14; // r9
  wchar_t v15; // dx
  wchar_t v16[264]; // [rsp+30h] [rbp-228h] BYREF

  wcscpy(v16, L"\\");
  memset_0(&v16[2], 0, 0x204uLL);
  v6 = 0;
  if ( a4 )
  {
    result = StringCchCatW(v16, 260LL, a4);
    v6 = result;
    if ( (int)result < 0 )
      return result;
  }
  else
  {
    SHRegGetStringEx(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
      L"Display",
      2u,
      &v16[1],
      0x103u);
  }
  if ( v16[1] )
  {
    v8 = 260LL;
    v9 = v16;
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 );
    v6 = -2147024809;
    if ( v8 )
    {
      v6 = 0;
      v10 = 260 - v8;
    }
    else
    {
      v10 = 0LL;
    }
    if ( v8 )
    {
      v11 = &v16[v10];
      v6 = 0;
      v12 = 260 - v10;
      if ( v10 == 260 )
        goto LABEL_20;
      v13 = 2147483646LL;
      v14 = (char *)((char *)L"\\" - (char *)v11);
      while ( v13 )
      {
        v15 = *(wchar_t *)((char *)v11 + (_QWORD)v14);
        if ( !v15 )
          break;
        *v11 = v15;
        --v13;
        ++v11;
        if ( !--v12 )
          goto LABEL_20;
      }
      if ( !v12 )
      {
LABEL_20:
        --v11;
        v6 = -2147024774;
      }
      *v11 = 0;
    }
  }
  if ( v6 < 0 )
    return (unsigned int)v6;
  else
    return StringCchPrintfW(a1, 260LL, L"Software\\Microsoft\\Internet Explorer\\Desktop%sGeneral", v16);
}
