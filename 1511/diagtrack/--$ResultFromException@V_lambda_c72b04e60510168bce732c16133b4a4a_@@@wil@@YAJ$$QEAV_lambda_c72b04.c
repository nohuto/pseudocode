/*
 * XREFs of ??$ResultFromException@V_lambda_c72b04e60510168bce732c16133b4a4a_@@@wil@@YAJ$$QEAV_lambda_c72b04e60510168bce732c16133b4a4a_@@@Z @ 0x180068A3C
 * Callers:
 *     ?InitializeStaticMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180068A64 (-InitializeStaticMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _lambda_c72b04e60510168bce732c16133b4a4a_::operator() @ 0x180068990 (_lambda_c72b04e60510168bce732c16133b4a4a_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_c72b04e60510168bce732c16133b4a4a_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_c72b04e60510168bce732c16133b4a4a_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
