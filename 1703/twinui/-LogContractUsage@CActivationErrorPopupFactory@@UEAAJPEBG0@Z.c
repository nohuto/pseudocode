/*
 * XREFs of ?LogContractUsage@CActivationErrorPopupFactory@@UEAAJPEBG0@Z @ 0x18019D220
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18019DA84 (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x18019DB48 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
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
