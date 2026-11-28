/*
 * XREFs of wil::ResultFromException__lambda_fe50cb7d63a6093cf831670974ee8cd7___ @ 0x18009795C
 * Callers:
 *     ?InitializeEventBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18009923C (-InitializeEventBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     _lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator() @ 0x180098E5C (_lambda_fe50cb7d63a6093cf831670974ee8cd7_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_fe50cb7d63a6093cf831670974ee8cd7___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
