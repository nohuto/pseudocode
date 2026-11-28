/*
 * XREFs of MakeLocHashNode @ 0x18002E2EC
 * Callers:
 *     NlsProcessInitialize @ 0x18002E230 (NlsProcessInitialize.c)
 *     GetLocHashNode @ 0x180038AB0 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18006F5B8 (SetupSystemLocaleHashNode.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180008024 (GetLocaleNullStringFromArrayInPool.c)
 *     GetWindowsLocaleData @ 0x18002E3B8 (GetWindowsLocaleData.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18002E41C (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     FindLocaleHashNode @ 0x18006F640 (FindLocaleHashNode.c)
 *     CreateTransientLocales @ 0x180074470 (CreateTransientLocales.c)
 *     IsValidSortId @ 0x1800BEB8C (IsValidSortId.c)
 */

__int64 __fastcall MakeLocHashNode(unsigned int a1)
{
  __int64 v2; // rbx
  char v3; // si
  __int16 v4; // bp
  unsigned int *WindowsLocaleData; // rax
  const wchar_t *LocaleNullStringFromArrayInPool; // rax

  if ( (a1 & 0xFFF00000) != 0 )
    return 0LL;
  v2 = 0LL;
  if ( BasepIsSecureProcess )
    return 0LL;
  v3 = BYTE2(a1);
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
                                                             qword_180233740,
                                                             WindowsLocaleData[54],
                                                             (v3 & 0xFu) - 1);
      else
        LocaleNullStringFromArrayInPool = (const wchar_t *)(qword_180233740 + 2LL * *WindowsLocaleData + 2);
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
