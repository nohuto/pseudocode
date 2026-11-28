/*
 * XREFs of ??$?0$0CD@@StringReference@Internal@Windows@@QEAA@AEAY0CD@$$CBG@Z @ 0x1800870C0
 * Callers:
 *     ?RequestMsaTicket@WiFiSenseSingleton@DataModel@SystemSettings@@AEAAXW4CredentialPromptType@OnlineId@Authentication@Security@Windows@@PEAUHWND__@@@Z @ 0x18009608C (-RequestMsaTicket@WiFiSenseSingleton@DataModel@SystemSettings@@AEAAXW4CredentialPromptType@Onlin.c)
 *     ?get_Id@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18019B480 (-get_Id@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x22u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
