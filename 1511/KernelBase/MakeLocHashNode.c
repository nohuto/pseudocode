/*
 * XREFs of MakeLocHashNode @ 0x18002B218
 * Callers:
 *     SetupSystemLocaleHashNode @ 0x18000FC44 (SetupSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x1800160A4 (GetLocHashNode.c)
 *     NlsProcessInitialize @ 0x18002B350 (NlsProcessInitialize.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180005FAC (GetLocaleNullStringFromArrayInPool.c)
 *     FindLocaleHashNode @ 0x18000FCD0 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18002AA04 (MakeLocHashNodeFromSystemLocale.c)
 *     GetWindowsLocaleData @ 0x18002B2E4 (GetWindowsLocaleData.c)
 *     CreateTransientLocales @ 0x18006AD4C (CreateTransientLocales.c)
 *     IsValidSortId @ 0x1800AABF4 (IsValidSortId.c)
 */

__int64 __fastcall MakeLocHashNode(unsigned int a1)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  __int16 v4; // bp
  unsigned int *WindowsLocaleData; // rax
  const wchar_t *LocaleNullStringFromArrayInPool; // rax

  if ( (a1 & 0xFFF00000) != 0 )
    return 0LL;
  v2 = 0LL;
  if ( BasepIsSecureProcess )
    return 0LL;
  v3 = HIWORD(a1);
  v4 = BYTE2(a1) & 0xF;
  if ( (a1 & 0xF0000) != 0 && !(unsigned int)IsValidSortId() )
    return 0LL;
  WindowsLocaleData = (unsigned int *)GetWindowsLocaleData(a1);
  if ( WindowsLocaleData )
  {
    if ( (_WORD)a1 == 127 )
    {
      return MakeLocHashNodeFromSystemLocale(WindowsLocaleData, a1);
    }
    else
    {
      if ( v4 )
        LocaleNullStringFromArrayInPool = (const wchar_t *)GetLocaleNullStringFromArrayInPool(
                                                             qword_1801C2340,
                                                             WindowsLocaleData[54],
                                                             (v3 & 0xF) - 1);
      else
        LocaleNullStringFromArrayInPool = (const wchar_t *)(qword_1801C2340 + 2LL * *WindowsLocaleData + 2);
      return MakeNamedLocaleHashNode(LocaleNullStringFromArrayInPool, 0);
    }
  }
  else
  {
    if ( (unsigned int)CreateTransientLocales() )
      return FindLocaleHashNode(a1);
    return v2;
  }
}
