/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1802805F8
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180281098 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x180281530 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_N1PEAGI@Z @ 0x1802815FC (-_GetAssociationPath@@YAJPEBG_N1PEAGI@Z.c)
 */

void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  bool v3; // bl
  int v4; // eax
  HKEY v5; // rcx
  HKEY v6; // rcx
  unsigned int v7; // [rsp+20h] [rbp-238h]
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( a2 && *a2 == 46 )
  {
    v3 = 1;
    v4 = StringCchPrintfW(Buffer, 260LL, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s", a2);
  }
  else
  {
    v3 = 0;
    v4 = StringCchPrintfW(Buffer, 260LL, L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s", a2);
  }
  if ( v4 >= 0 )
    _DeleteUserChoice(v5, Buffer, v3, v3);
  if ( _GetAssociationPath(a2, v3, 1, Buffer, v7) >= 0 )
    _DeleteUserChoice(v6, Buffer, 0, 1);
}
