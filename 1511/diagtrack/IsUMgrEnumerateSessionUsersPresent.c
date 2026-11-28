/*
 * XREFs of IsUMgrEnumerateSessionUsersPresent @ 0x18008AF74
 * Callers:
 *     ?GetTokenFromSID@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@3@@Z @ 0x18002184C (-GetTokenFromSID@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C7FB0 (--0CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B540 (ApiSetQueryApiSetPresence_0.c)
 */

char IsUMgrEnumerateSessionUsersPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801765D0 == 1 )
    return 1;
  if ( dword_1801765D0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801765D0 = 2 - (v1 != 0);
  return result;
}
