/*
 * XREFs of wil::ResultFromException__lambda_3043d65a86a61ff5e5c34bcd0ab20c3f___ @ 0x180058F08
 * Callers:
 *     ?InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180057444 (-InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     _lambda_3043d65a86a61ff5e5c34bcd0ab20c3f_::operator() @ 0x180056758 (_lambda_3043d65a86a61ff5e5c34bcd0ab20c3f_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_3043d65a86a61ff5e5c34bcd0ab20c3f___(_QWORD *a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_3043d65a86a61ff5e5c34bcd0ab20c3f_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
