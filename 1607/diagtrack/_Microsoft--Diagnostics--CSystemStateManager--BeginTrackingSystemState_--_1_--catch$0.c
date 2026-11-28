/*
 * XREFs of _Microsoft::Diagnostics::CSystemStateManager::BeginTrackingSystemState_::_1_::catch$0 @ 0x18005618B
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CSystemStateManager::BeginTrackingSystemState_::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9

  if ( (unsigned int)wil::ResultFromCaughtException(a1) == -805306334
    && (unsigned int)hProvider > 3
    && (qword_1801CD860 & 0x10000) != 0
    && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B90A, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)(a2 + 832));
  }
  return &loc_180016EBD;
}
