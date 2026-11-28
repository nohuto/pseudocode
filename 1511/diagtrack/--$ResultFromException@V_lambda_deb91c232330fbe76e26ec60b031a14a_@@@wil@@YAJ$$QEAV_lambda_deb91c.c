/*
 * XREFs of ??$ResultFromException@V_lambda_deb91c232330fbe76e26ec60b031a14a_@@@wil@@YAJ$$QEAV_lambda_deb91c232330fbe76e26ec60b031a14a_@@@Z @ 0x1800257A4
 * Callers:
 *     ?InitializeEventBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002569C (-InitializeEventBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _lambda_deb91c232330fbe76e26ec60b031a14a_::operator() @ 0x180025D40 (_lambda_deb91c232330fbe76e26ec60b031a14a_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_deb91c232330fbe76e26ec60b031a14a_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_deb91c232330fbe76e26ec60b031a14a_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
