/*
 * XREFs of _Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc_::_1_::catch$20 @ 0x180090C91
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010BE1C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc_::_1_::catch_20(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  int v6; // [rsp+18h] [rbp-20h]

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 52) = v3;
  if ( v3 != -2147023781 && !Microsoft::Diagnostics::CETWConsumer::s_testHookNoFailFast )
    wil::details::in1diag3::FailFast_Hr(
      *(wil::details::in1diag3 **)(a2 + 7320),
      (void *)0x184,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v3,
      v6);
  return &loc_180045EB6;
}
