/*
 * XREFs of ?GetSecondOrLaterPrimaryDescription@CLanguageLogicSingleton@@QEAAPEBGXZ @ 0x180123940
 * Callers:
 *     ?GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D72F0 (-GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall CLanguageLogicSingleton::GetSecondOrLaterPrimaryDescription(CLanguageLogicSingleton *this)
{
  const WCHAR *result; // rax

  result = &PreviousValue;
  if ( qword_1803B95B8 )
    return (const WCHAR *)qword_1803B95B8;
  return result;
}
