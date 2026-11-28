/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18016BC30
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x18016C720 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x18016CBAC (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x18016CC74 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 */

void __fastcall ClearUserChoice(HKEY__ *pszExtOrProtocol, const wchar_t *hkUser, bool a3, unsigned int a4)
{
  bool v5; // bl
  HKEY__ *v6; // rcx
  unsigned int v7; // r9d
  HKEY__ *v8; // rcx
  wchar_t szPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v5 = hkUser && *hkUser == 46;
  if ( _GetAssociationPath(hkUser, v5, szPath, a4) >= 0 )
    _DeleteUserChoice(v6, szPath, v5, v5);
  if ( _GetAssociationPath(hkUser, v5, szPath, v7) >= 0 )
    _DeleteUserChoice(v8, szPath, 0, 1);
}
