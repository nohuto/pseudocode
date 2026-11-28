/*
 * XREFs of GetProductInfo @ 0x18014C29E
 * Callers:
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall GetProductInfo(
        DWORD dwOSMajorVersion,
        DWORD dwOSMinorVersion,
        DWORD dwSpMajorVersion,
        DWORD dwSpMinorVersion,
        PDWORD pdwReturnedProductType)
{
  return __imp_GetProductInfo(
           dwOSMajorVersion,
           dwOSMinorVersion,
           dwSpMajorVersion,
           dwSpMinorVersion,
           pdwReturnedProductType);
}
