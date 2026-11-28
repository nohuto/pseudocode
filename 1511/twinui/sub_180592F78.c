/*
 * XREFs of sub_180592F78 @ 0x180592F78
 * Callers:
 *     sub_180592FD8 @ 0x180592FD8 (sub_180592FD8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180592F78(
        __int64 a1,
        char a2,
        char a3,
        wchar_t *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  const wchar_t *v10; // r9
  const wchar_t *v12; // r8

  if ( a3 )
  {
    v10 = L"FileExts";
    if ( !a2 )
      v10 = L"UrlAssociations";
    return sub_18005C208(a4, 260LL, L"Software\\Microsoft\\Windows\\Roaming\\OpenWith\\%s\\%s", v10, a1, a6, a7, a8, a9);
  }
  else
  {
    v12 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
    if ( !a2 )
      v12 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
    return sub_18005C208(a4, 260LL, v12, a1);
  }
}
