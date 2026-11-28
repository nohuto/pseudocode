/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_1_::catch$19 @ 0x180127809
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180032660 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_1_::catch_19(wil *a1, __int64 a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9

  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
  {
    *(_QWORD *)(a2 + 4384) = a2 + 48;
    *(_DWORD *)(a2 + 4392) = 4;
    *(_DWORD *)(a2 + 4396) = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9A1F, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)(a2 + 4352));
  }
  return &loc_18012776E;
}
