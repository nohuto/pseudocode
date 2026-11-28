/*
 * XREFs of MakeLocHashNode @ 0x18000CF50
 * Callers:
 *     NlsProcessInitialize @ 0x18000CE94 (NlsProcessInitialize.c)
 *     SetupSystemLocaleHashNode @ 0x1800106A8 (SetupSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x18002B750 (GetLocHashNode.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180005C2C (GetLocaleNullStringFromArrayInPool.c)
 *     GetWindowsLocaleData @ 0x18000D018 (GetWindowsLocaleData.c)
 *     CreateTransientLocales @ 0x18000E260 (CreateTransientLocales.c)
 *     FindLocaleHashNode @ 0x18002B7C8 (FindLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x180030F60 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 *     IsValidSortId @ 0x1800BBE48 (IsValidSortId.c)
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
                                                             qword_18021A500,
                                                             WindowsLocaleData[54],
                                                             (v3 & 0xF) - 1);
      else
        LocaleNullStringFromArrayInPool = (const wchar_t *)(qword_18021A500 + 2LL * *WindowsLocaleData + 2);
      return MakeNamedLocaleHashNode(LocaleNullStringFromArrayInPool);
    }
  }
  else
  {
    if ( (unsigned int)CreateTransientLocales() )
      return FindLocaleHashNode(a1);
    return v2;
  }
}
