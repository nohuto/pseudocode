/*
 * XREFs of ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x180135784
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18013540C (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180119E5C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_GetNextPossibleSegment(
        CShellUrl *this,
        WCHAR *a2,
        const unsigned __int16 **a3,
        char *a4,
        unsigned int a5,
        int a6)
{
  WCHAR *v9; // rbx
  const unsigned __int16 *v10; // rax
  PWSTR v11; // rax
  const unsigned __int16 *v12; // rsi
  PWSTR v14; // rax
  const unsigned __int16 *v15; // rax
  WCHAR pszPath[2088]; // [rsp+20h] [rbp-1088h] BYREF

  v9 = a2;
  if ( PathIsUNCW(a2) )
  {
    v9 = a2 + 2;
    if ( a6 )
    {
      v14 = StrChrW(a2 + 2, 0x5Cu);
      if ( v14 )
        v9 = v14 + 1;
    }
  }
  if ( !*a3 )
  {
    v10 = StrChrW(v9, 0x5Cu);
    *a3 = v10;
    if ( !v10 )
      *a3 = StrChrW(v9, 0x2Fu);
    v11 = StrChrW(v9, 0x23u);
    v12 = v11;
    if ( v11 && (!*a3 || v11 < *a3) )
    {
      StringCchCopyNW((char *)pszPath, 2084LL, (char *)v9, (int)(v11 - v9 + 1));
      if ( PathIsContentTypeW(pszPath, L"text/html") )
        *a3 = v12;
    }
    if ( !*a3 )
      *a3 = &v9[lstrlenW(v9)];
    goto LABEL_8;
  }
  v15 = StrRChrW(v9, *a3, 0x20u);
  *a3 = v15;
  if ( v15 )
  {
LABEL_8:
    StringCchCopyNW(a4, 261LL, (char *)a2, (int)(*a3 - a2 + 1));
    return 0LL;
  }
  *(_WORD *)a4 = 0;
  return 1LL;
}
