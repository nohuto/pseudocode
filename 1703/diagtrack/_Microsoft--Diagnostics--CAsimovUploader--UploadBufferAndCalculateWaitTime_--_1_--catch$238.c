/*
 * XREFs of _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::catch$238 @ 0x18008CDB2
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?IncreaseInvalidHttpCodes@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800D270C (-IncreaseInvalidHttpCodes@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseVortexFailuresTimeout@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D2884 (-IncreaseVortexFailuresTimeout@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void *__fastcall Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::catch_238(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // edi
  Microsoft::Diagnostics::CHeartBeat *v4; // rbx

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 1000),
    (void *)0x64D,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
    (const char *)v3);
  v4 = *(Microsoft::Diagnostics::CHeartBeat **)(a2 + 208);
  if ( v4 )
  {
    Microsoft::Diagnostics::CHeartBeat::IncreaseInvalidHttpCodes(*(Microsoft::Diagnostics::CHeartBeat **)(a2 + 208), v3);
    if ( v3 == -2147012894 )
      Microsoft::Diagnostics::CHeartBeat::IncreaseVortexFailuresTimeout(v4);
  }
  *(_BYTE *)(a2 + 96) = 1;
  return &loc_180024895;
}
