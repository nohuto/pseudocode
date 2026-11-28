/*
 * XREFs of GetTokenInformation_0 @ 0x18000EA08
 * Callers:
 *     ?LoadDatalayerDll@CDataLayerBase@@IEAAXXZ @ 0x1800075C0 (-LoadDatalayerDll@CDataLayerBase@@IEAAXXZ.c)
 *     LUAIsUserUACAdmin @ 0x18027536C (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall GetTokenInformation_0(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        LPVOID TokenInformation,
        DWORD TokenInformationLength,
        PDWORD ReturnLength)
{
  return GetTokenInformation(TokenHandle, TokenInformationClass, TokenInformation, TokenInformationLength, ReturnLength);
}
