/*
 * XREFs of _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::catch$0 @ 0x1800D25C7
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?IncreaseInvalidHttpCodes@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800C3E20 (-IncreaseInvalidHttpCodes@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseVortexFailuresTimeout@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C3EEC (-IncreaseVortexFailuresTimeout@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void *__fastcall Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // ebx

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 680),
    (void *)0x4F5,
    (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
    (const char *)v3);
  Microsoft::Diagnostics::CHeartBeat::IncreaseInvalidHttpCodes(xmmword_180176D20, v3);
  if ( v3 == -2147012894 )
    Microsoft::Diagnostics::CHeartBeat::IncreaseVortexFailuresTimeout(xmmword_180176D20);
  *(_BYTE *)(a2 + 96) = 1;
  return &loc_1800D24E8;
}
