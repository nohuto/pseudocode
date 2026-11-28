/*
 * XREFs of ??$?0$0DK@@StringReference@Internal@Windows@@QEAA@AEAY0DK@$$CBG@Z @ 0x18005EA9C
 * Callers:
 *     _dynamic_initializer_for__c_XboxGamesBetaAppId__ @ 0x180004220 (_dynamic_initializer_for__c_XboxGamesBetaAppId__.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::StringReference::StringReference(
        Windows::Internal::StringReference *this,
        const wchar_t (*stringRef)[58])
{
  if ( WindowsCreateStringReference(
         L"Microsoft.XboxAppBeta_8wekyb3d8bbwe!Microsoft.XboxAppBeta",
         0x39u,
         &c_XboxGamesBetaAppId._header,
         &c_XboxGamesBetaAppId._hstring) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
}
