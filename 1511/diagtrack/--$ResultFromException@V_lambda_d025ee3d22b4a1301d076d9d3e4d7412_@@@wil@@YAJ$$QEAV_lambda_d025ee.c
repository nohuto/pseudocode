/*
 * XREFs of ??$ResultFromException@V_lambda_d025ee3d22b4a1301d076d9d3e4d7412_@@@wil@@YAJ$$QEAV_lambda_d025ee3d22b4a1301d076d9d3e4d7412_@@@Z @ 0x18006960C
 * Callers:
 *     ?InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180069634 (-InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _lambda_d025ee3d22b4a1301d076d9d3e4d7412_::operator() @ 0x1800692C4 (_lambda_d025ee3d22b4a1301d076d9d3e4d7412_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_d025ee3d22b4a1301d076d9d3e4d7412_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_d025ee3d22b4a1301d076d9d3e4d7412_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
