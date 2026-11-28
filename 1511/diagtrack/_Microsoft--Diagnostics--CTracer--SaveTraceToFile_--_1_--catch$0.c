/*
 * XREFs of _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::catch$0 @ 0x1800DA70B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::catch_0(wil *a1, __int64 a2)
{
  int v3; // ebx
  int v5; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+28h] [rbp-30h]

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 128) = v3;
  v6 = 3;
  v5 = v3;
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
    (unsigned __int8 *)&GUID_NULL,
    (unsigned __int8 *)&GUID_NULL,
    0x26u,
    1500,
    v5,
    v6,
    L"CTracer::SaveTraceToFile() failed");
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      *(wil::details::in1diag3 **)(a2 + 120),
      (void *)0x185,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v3);
  return &loc_1800DA6BE;
}
