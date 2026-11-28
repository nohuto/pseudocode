/*
 * XREFs of _Microsoft::Diagnostics::IAsimovEvent::AddRenderTimePartAFields_::_1_::catch$668 @ 0x180090FC1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddRenderTimePartAFields_::_1_::catch_668(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 3320),
    (void *)0x143,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
    (const char *)v3);
  return &loc_180049CEE;
}
