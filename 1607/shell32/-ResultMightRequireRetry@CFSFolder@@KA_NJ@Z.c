/*
 * XREFs of ?ResultMightRequireRetry@CFSFolder@@KA_NJ@Z @ 0x18043D4B4
 * Callers:
 *     _lambda_d19e9c6fbac2b30ad9a3bf543589c275_::operator() @ 0x180439208 (_lambda_d19e9c6fbac2b30ad9a3bf543589c275_--operator().c)
 *     ?_GetStorageProviderSharingStatus@CFSFolder@@IEAAJPEBGPEAK1@Z @ 0x1804410F8 (-_GetStorageProviderSharingStatus@CFSFolder@@IEAAJPEBGPEAK1@Z.c)
 *     ?_GetSyncTransferStatusEndpoint@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180441328 (-_GetSyncTransferStatusEndpoint@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CFSFolder::ResultMightRequireRetry(int a1)
{
  int v1; // edx
  _BOOL8 result; // rax

  result = (unsigned int)(a1 + 2147023176) <= 7 && (v1 = 207, _bittest(&v1, a1 + 2147023176))
        || a1 == -2147220993
        || a1 == -2147220995
        || (unsigned int)(a1 + 2147418111) <= 0x121
        || a1 == -2146959354;
  return result;
}
