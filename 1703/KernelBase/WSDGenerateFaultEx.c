/*
 * XREFs of WSDGenerateFaultEx @ 0x1800E3160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WSDGenerateFaultEx(
        WSDXML_NAME *pCode,
        WSDXML_NAME *pSubCode,
        WSD_LOCALIZED_STRING_LIST *pReasons,
        LPCWSTR pszDetail,
        WSD_SOAP_FAULT **ppFault)
{
  if ( ppFault )
    *ppFault = 0LL;
  return -2147024769;
}
