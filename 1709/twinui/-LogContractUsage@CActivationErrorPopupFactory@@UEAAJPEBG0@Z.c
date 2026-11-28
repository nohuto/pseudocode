/*
 * XREFs of ?LogContractUsage@CActivationErrorPopupFactory@@UEAAJPEBG0@Z @ 0x180174A90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180175AA4 (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x180175B68 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 */

HRESULT __fastcall CActivationErrorPopupFactory::LogContractUsage(
        CActivationErrorPopupFactory *this,
        const wchar_t *pszContractId,
        const wchar_t *pszExtensionId)
{
  HRESULT result; // eax
  _GUID guidUAIID; // [rsp+20h] [rbp-28h] BYREF

  result = UAGetLoggerIDByContractID(pszContractId, &guidUAIID);
  if ( result >= 0 )
    return UAFireEvent(&guidUAIID, UAE_LAUNCH, pszExtensionId, 0);
  return result;
}
