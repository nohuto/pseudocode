/*
 * XREFs of _Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::catch$0 @ 0x180091286
 * Callers:
 *     <none>
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::catch_0(wil *a1)
{
  int v2; // [rsp+18h] [rbp-30h]
  int v3; // [rsp+20h] [rbp-28h]

  v3 = 3;
  v2 = wil::ResultFromCaughtException(a1);
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
    (unsigned __int8 *)&GUID_NULL,
    (unsigned __int8 *)&GUID_NULL,
    0,
    600,
    v2,
    v3,
    L"Failed to start ETW Consumer thread");
  return &loc_1800A4B3A;
}
