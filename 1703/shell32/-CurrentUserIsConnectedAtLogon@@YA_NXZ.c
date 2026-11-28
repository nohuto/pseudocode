/*
 * XREFs of ?CurrentUserIsConnectedAtLogon@@YA_NXZ @ 0x18008FF04
 * Callers:
 *     _GetUserSidForHash @ 0x180020DCC (_GetUserSidForHash.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180068000 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800699A0 (QueryUserAssocAndVerifyHash.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180098830 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x1800A6898 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool CurrentUserIsConnectedAtLogon(void)
{
  int v0; // ecx
  bool v2; // al
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v0 = dword_1805EDE60;
  if ( !dword_1805EDE60 )
  {
    dword_1805EDE60 = 2;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\Associations",
                L"IsConnectedAtLogon",
                0,
                &v3) >= 0
      && v3 )
    {
      v2 = SHIsCurrentAccountDomainUser();
      v0 = dword_1805EDE60;
      if ( !v2 )
        v0 = 1;
      dword_1805EDE60 = v0;
    }
    else
    {
      v0 = dword_1805EDE60;
    }
  }
  return v0 == 1;
}
