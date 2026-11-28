/*
 * XREFs of ?StaticUploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180050140
 * Callers:
 *     <none>
 * Callees:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::StaticUploaderThreadProc(
        Microsoft::Diagnostics::CAsimovUploader *a1)
{
  const char *v1; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16C,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
                           v1);
  }
  return result;
}
