/*
 * XREFs of wil::ResultFromException__lambda_8ace0bcc657bf4e4003058fb92f0194e___ @ 0x180058E78
 * Callers:
 *     ?InitializeEventBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18005733C (-InitializeEventBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     _lambda_8ace0bcc657bf4e4003058fb92f0194e_::operator() @ 0x180056EE4 (_lambda_8ace0bcc657bf4e4003058fb92f0194e_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_8ace0bcc657bf4e4003058fb92f0194e___(_QWORD *a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_8ace0bcc657bf4e4003058fb92f0194e_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
