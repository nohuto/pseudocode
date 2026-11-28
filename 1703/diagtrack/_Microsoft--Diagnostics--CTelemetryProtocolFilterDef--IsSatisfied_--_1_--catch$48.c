/*
 * XREFs of _Microsoft::Diagnostics::CTelemetryProtocolFilterDef::IsSatisfied_::_1_::catch$48 @ 0x180142358
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CTelemetryProtocolFilterDef::IsSatisfied_::_1_::catch_48(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 52) = v3;
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 616),
    (void *)0x88,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
    (const char *)v3);
  return &loc_1801422C8;
}
