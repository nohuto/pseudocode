/*
 * XREFs of wil::ResultFromException__lambda_e3e454e64f547866a930155845711392___ @ 0x18013D1E8
 * Callers:
 *     ?HandleNotification@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x18013DA20 (-HandleNotification@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAXULanguageFea.c)
 * Callees:
 *     ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x18013E1F8 (-UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_e3e454e64f547866a930155845711392___(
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
