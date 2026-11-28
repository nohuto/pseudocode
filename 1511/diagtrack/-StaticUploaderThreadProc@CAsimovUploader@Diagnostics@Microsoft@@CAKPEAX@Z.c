/*
 * XREFs of ?StaticUploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180087A10
 * Callers:
 *     <none>
 * Callees:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::StaticUploaderThreadProc(
        Microsoft::Diagnostics::CAsimovUploader *a1)
{
  wil *v1; // rcx
  int v3; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v6; // [rsp+40h] [rbp+8h]

  try
  {
    Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc(a1);
  }
  catch ( ... )
  {
    v6 = wil::ResultFromCaughtException(v1);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CF,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      (const char *)v6,
      v3);
    return v6;
  }
  return 0LL;
}
