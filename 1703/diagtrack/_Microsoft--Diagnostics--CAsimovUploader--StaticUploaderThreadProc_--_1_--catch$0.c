/*
 * XREFs of _Microsoft::Diagnostics::CAsimovUploader::StaticUploaderThreadProc_::_1_::catch$0 @ 0x180095333
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010BE1C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::CAsimovUploader::StaticUploaderThreadProc_::_1_::catch_0(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  int v5; // [rsp+20h] [rbp-8h]

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 72) = v3;
  if ( v3 != -2147023781 )
    wil::details::in1diag3::FailFast_Hr(
      *(wil::details::in1diag3 **)(a2 + 56),
      (void *)0x167,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
      (const char *)v3,
      v5);
  return &loc_180077BA6;
}
