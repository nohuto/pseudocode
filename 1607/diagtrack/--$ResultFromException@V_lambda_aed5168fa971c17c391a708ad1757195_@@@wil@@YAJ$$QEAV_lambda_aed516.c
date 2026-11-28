/*
 * XREFs of ??$ResultFromException@V_lambda_aed5168fa971c17c391a708ad1757195_@@@wil@@YAJ$$QEAV_lambda_aed5168fa971c17c391a708ad1757195_@@@Z @ 0x180003C60
 * Callers:
 *     ?InitializeEventBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180004E60 (-InitializeEventBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _lambda_aed5168fa971c17c391a708ad1757195_::operator() @ 0x180004670 (_lambda_aed5168fa971c17c391a708ad1757195_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_aed5168fa971c17c391a708ad1757195_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_aed5168fa971c17c391a708ad1757195_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
