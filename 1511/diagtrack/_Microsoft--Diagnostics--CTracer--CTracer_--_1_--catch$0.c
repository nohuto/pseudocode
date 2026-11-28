/*
 * XREFs of _Microsoft::Diagnostics::CTracer::CTracer_::_1_::catch$0 @ 0x18008DC88
 * Callers:
 *     <none>
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::CTracer::CTracer_::_1_::catch_0(wil *a1)
{
  int v1; // [rsp+20h] [rbp-28h]
  int v2; // [rsp+28h] [rbp-20h]

  v2 = 3;
  v1 = wil::ResultFromCaughtException(a1);
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
    (unsigned __int8 *)&GUID_NULL,
    (unsigned __int8 *)&GUID_NULL,
    0x24u,
    1500,
    v1,
    v2,
    L"CTracer::Initialize() failed");
  throw;
}
