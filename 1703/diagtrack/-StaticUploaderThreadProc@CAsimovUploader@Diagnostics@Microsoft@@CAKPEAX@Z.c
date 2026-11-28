/*
 * XREFs of ?StaticUploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180077B90
 * Callers:
 *     <none>
 * Callees:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::StaticUploaderThreadProc(
        Microsoft::Diagnostics::CAsimovUploader *a1)
{
  wil *v1; // rcx
  __int64 result; // rax
  unsigned int v3; // eax
  int v4; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v7; // [rsp+48h] [rbp+10h]

  try
  {
    Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    v3 = wil::ResultFromCaughtException(v1);
    v7 = v3;
    if ( v3 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x167,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
        (const char *)v3,
        v4);
    return v7;
  }
  return result;
}
