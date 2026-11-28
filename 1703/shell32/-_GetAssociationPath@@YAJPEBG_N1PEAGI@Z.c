/*
 * XREFs of ?_GetAssociationPath@@YAJPEBG_N1PEAGI@Z @ 0x180020D9C
 * Callers:
 *     SetProgIdAndHash__lambda_7e94ece591cc42d807cd7fcd3ebe5470___ @ 0x1800200E4 (SetProgIdAndHash__lambda_7e94ece591cc42d807cd7fcd3ebe5470___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetAssociationPath(
        const unsigned __int16 *a1,
        char a2,
        char a3,
        unsigned __int16 *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  const unsigned __int16 *v10; // r8
  const wchar_t *v12; // r9

  if ( a3 )
  {
    v12 = L"FileExts";
    if ( !a2 )
      v12 = L"UrlAssociations";
    return StringCchPrintfW(
             a4,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\Roaming\\OpenWith\\%s\\%s",
             v12,
             a1,
             a6,
             a7,
             a8,
             a9);
  }
  else
  {
    v10 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
    if ( !a2 )
      v10 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
    return StringCchPrintfW(a4, 0x104uLL, v10, a1);
  }
}
