/*
 * XREFs of ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x180437E34
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x180437C1C (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18043842C (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_GetConfigFlags@@YAXPEAUHKEY__@@PEAK@Z @ 0x180437664 (-_GetConfigFlags@@YAXPEAUHKEY__@@PEAK@Z.c)
 *     ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x180438DBC (-_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 */

void __fastcall _GetNewObjectInfoForKey(HKEY a1, struct NEWOBJECTINFO *a2)
{
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  *((_DWORD *)a2 + 4) = 0;
  if ( !RegOpenKeyExW(a1, L"Config", 0, 0x20019u, &hKey) )
  {
    _GetConfigFlags(hKey, (unsigned int *)a2 + 4);
    RegCloseKey(hKey);
  }
  SHRegGetStringEx(a1, 0LL, L"HelpText", 2u, (unsigned __int16 *)a2 + 80, 0x104u);
  _LoadRegIndirectString(a1, L"MenuText", (unsigned __int16 *)a2 + 16, 0x40u);
}
