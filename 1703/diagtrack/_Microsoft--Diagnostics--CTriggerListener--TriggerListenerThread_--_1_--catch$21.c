/*
 * XREFs of _Microsoft::Diagnostics::CTriggerListener::TriggerListenerThread_::_1_::catch$21 @ 0x18008D7EB
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010BE1C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CTriggerListener::TriggerListenerThread_::_1_::catch_21(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  int v5; // [rsp+18h] [rbp-20h]

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 56) = v3;
  if ( v3 != -2147023781 )
    wil::details::in1diag3::FailFast_Hr(
      *(wil::details::in1diag3 **)(a2 + 168),
      (void *)0xFE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
      (const char *)v3,
      v5);
  return &loc_1800A6008;
}
