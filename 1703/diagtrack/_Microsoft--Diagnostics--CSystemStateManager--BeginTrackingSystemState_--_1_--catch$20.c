/*
 * XREFs of _Microsoft::Diagnostics::CSystemStateManager::BeginTrackingSystemState_::_1_::catch$20 @ 0x180089E93
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CSystemStateManager::BeginTrackingSystemState_::_1_::catch_20(
        wil *a1,
        __int64 a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9

  if ( (unsigned int)wil::ResultFromCaughtException(a1) == -2147024891
    && (unsigned int)hProvider > 3
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9D12, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)(a2 + 1104));
  }
  return &loc_18000C17A;
}
