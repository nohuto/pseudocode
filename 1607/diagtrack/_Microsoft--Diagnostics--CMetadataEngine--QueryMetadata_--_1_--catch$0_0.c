/*
 * XREFs of _Microsoft::Diagnostics::CMetadataEngine::QueryMetadata_::_1_::catch$0_0 @ 0x1800AF960
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CMetadataEngine::QueryMetadata_::_1_::catch_0_0(
        wil *a1,
        wil::details::in1diag3 **a2,
        unsigned int a3)
{
  unsigned int v4; // eax

  v4 = wil::ResultFromCaughtException(a1, a2, a3);
  wil::details::in1diag3::Log_Hr(
    a2[15],
    312LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
    (const char *)v4);
  return &loc_1800AF948;
}
