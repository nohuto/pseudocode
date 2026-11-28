/*
 * XREFs of MakeLocHashNode @ 0x18001D7C0
 * Callers:
 *     SetupSystemLocaleHashNode @ 0x18001C2F0 (SetupSystemLocaleHashNode.c)
 *     NlsProcessInitialize @ 0x18001D6FC (NlsProcessInitialize.c)
 *     GetLocHashNode @ 0x180039208 (GetLocHashNode.c)
 * Callees:
 *     GetWindowsLocaleData @ 0x18001D88C (GetWindowsLocaleData.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18001D8F8 (MakeLocHashNodeFromSystemLocale.c)
 *     CreateTransientLocales @ 0x18001E724 (CreateTransientLocales.c)
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     FindLocaleHashNode @ 0x180039284 (FindLocaleHashNode.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x1800424F4 (GetLocaleNullStringFromArrayInPool.c)
 *     IsValidSortId @ 0x1800A9AB4 (IsValidSortId.c)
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
                                                             qword_1801F3360,
                                                             WindowsLocaleData[54],
                                                             (v3 & 0xF) - 1);
      else
        LocaleNullStringFromArrayInPool = (const wchar_t *)(qword_1801F3360 + 2LL * *WindowsLocaleData + 2);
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
