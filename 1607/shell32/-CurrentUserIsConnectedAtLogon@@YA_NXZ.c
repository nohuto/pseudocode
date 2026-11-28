/*
 * XREFs of ?CurrentUserIsConnectedAtLogon@@YA_NXZ @ 0x1800A5334
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z @ 0x18000B5B0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z @ 0x1800A4B60 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z.c)
 *     _GetUserSidForHash @ 0x1800A6BF8 (_GetUserSidForHash.c)
 * Callees:
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x180012DC4 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool CurrentUserIsConnectedAtLogon(void)
{
  int v0; // ecx
  __int64 v2; // rdx
  __int64 v3; // rcx
  bool v4; // al
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v0 = dword_1806BC848;
  if ( !dword_1806BC848 )
  {
    dword_1806BC848 = 2;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\Associations",
                L"IsConnectedAtLogon",
                0,
                &v5) >= 0
      && v5 )
    {
      v4 = SHIsCurrentAccountDomainUser(v3, v2);
      v0 = dword_1806BC848;
      if ( !v4 )
        v0 = 1;
      dword_1806BC848 = v0;
    }
    else
    {
      v0 = dword_1806BC848;
    }
  }
  return v0 == 1;
}
