/*
 * XREFs of ??$ResultFromException@V_lambda_58316bd798b24cd81ca47851f62fafc5_@@@wil@@YAJ$$QEAV_lambda_58316bd798b24cd81ca47851f62fafc5_@@@Z @ 0x180002CD8
 * Callers:
 *     ?InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180004F5C (-InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _lambda_58316bd798b24cd81ca47851f62fafc5_::operator() @ 0x180002D00 (_lambda_58316bd798b24cd81ca47851f62fafc5_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_58316bd798b24cd81ca47851f62fafc5_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_58316bd798b24cd81ca47851f62fafc5_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
