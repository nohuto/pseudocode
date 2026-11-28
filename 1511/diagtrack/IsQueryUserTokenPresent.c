/*
 * XREFs of IsQueryUserTokenPresent @ 0x18008B55C
 * Callers:
 *     ?GetTokenFromSID@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@3@@Z @ 0x18002184C (-GetTokenFromSID@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?QueryRunningSessionUserSid@CAppIdMetadata@Diagnostics@Microsoft@@CA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@KAEBUProcessKey@@@Z @ 0x180077C04 (-QueryRunningSessionUserSid@CAppIdMetadata@Diagnostics@Microsoft@@CA-AV-$shared_ptr@$$CBV-$basic.c)
 *     ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C7FB0 (--0CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x1800C86AC (-GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B540 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQueryUserTokenPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801766A8 == 1 )
    return 1;
  if ( dword_1801766A8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1801766A8 = 2 - (v1 != 0);
  return result;
}
