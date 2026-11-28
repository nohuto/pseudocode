/*
 * XREFs of _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::catch$0 @ 0x18008DB47
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::catch_0(wil *a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+18h] [rbp-40h]
  int v6; // [rsp+20h] [rbp-38h]

  v3 = wil::ResultFromCaughtException(a1);
  v6 = 3;
  v5 = v3;
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
    (unsigned __int8 *)&GUID_NULL,
    (unsigned __int8 *)&GUID_NULL,
    0x27u,
    1500,
    v5,
    v6,
    L"CTracer::CancelTracing() failed");
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 200),
    (void *)0x1EA,
    (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
    (const char *)v3);
  return &loc_1800094E4;
}
