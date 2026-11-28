/*
 * XREFs of _Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::catch$0 @ 0x180057320
 * Callers:
 *     <none>
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::catch_0(wil *a1)
{
  char v1; // al

  v1 = wil::ResultFromCaughtException(a1);
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
    (__int64)&GUID_NULL,
    (__int64)&GUID_NULL,
    0,
    0x258u,
    v1,
    3,
    (__int64)L"Failed to start ETW Consumer thread");
  return &loc_18006ADCA;
}
