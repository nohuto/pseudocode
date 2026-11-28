/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180194980
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180195430 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x1801958BC (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_N1PEAGI@Z @ 0x180195984 (-_GetAssociationPath@@YAJPEBG_N1PEAGI@Z.c)
 */

void __fastcall ClearUserChoice(HKEY__ *pszExtOrProtocol, const wchar_t *hkUser, bool a3)
{
  bool v4; // bl
  const wchar_t *v5; // r8
  HKEY__ *v6; // rcx
  HKEY__ *v7; // rcx
  unsigned int v8; // [rsp+20h] [rbp-238h]
  wchar_t szPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = hkUser && *hkUser == 46;
  v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  if ( !v4 )
    v5 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  if ( (int)StringCchPrintfW(szPath, 0x104uLL, v5, hkUser) >= 0 )
    _DeleteUserChoice(v6, szPath, v4, v4);
  if ( _GetAssociationPath(hkUser, v4, 1, szPath, v8) >= 0 )
    _DeleteUserChoice(v7, szPath, 0, 1);
}
