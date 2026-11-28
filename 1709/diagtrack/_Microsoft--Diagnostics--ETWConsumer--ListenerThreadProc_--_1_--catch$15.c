/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$15 @ 0x180124481
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F58 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180032660 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch_15(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 64) = v3;
  if ( v3 != -2147023781 && !*(_BYTE *)(*(_QWORD *)(a2 + 112) + 601LL) )
    wil::details::in1diag3::FailFast_Hr(
      *(wil::details::in1diag3 **)(a2 + 264),
      329LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v3);
  return &loc_18012441F;
}
