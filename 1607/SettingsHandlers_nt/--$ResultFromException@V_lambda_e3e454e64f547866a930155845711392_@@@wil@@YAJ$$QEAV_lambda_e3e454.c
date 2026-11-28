/*
 * XREFs of ??$ResultFromException@V_lambda_e3e454e64f547866a930155845711392_@@@wil@@YAJ$$QEAV_lambda_e3e454e64f547866a930155845711392_@@@Z @ 0x18016CDFC
 * Callers:
 *     ?HandleNotification@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x18016D7E0 (-HandleNotification@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAXULanguageFea.c)
 * Callees:
 *     ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x18016DFC0 (-UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_e3e454e64f547866a930155845711392_>(
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler **a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::UpdatePayloadState(*a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
