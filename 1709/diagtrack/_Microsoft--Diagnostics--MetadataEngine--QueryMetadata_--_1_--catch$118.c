/*
 * XREFs of _Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch$118 @ 0x180099810
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180032660 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch_118(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  __int64 v4; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 168),
    350LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
    (const char *)v3);
  *(_DWORD *)(a2 + 88) = 0;
  std::wstring::assign((char *)(a2 + 56), &word_1801BC754, 0LL);
  v4 = *(_QWORD *)(a2 + 32);
  *(_OWORD *)v4 = *(_OWORD *)(a2 + 56);
  *(_OWORD *)(v4 + 16) = *(_OWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 7LL;
  *(_WORD *)(a2 + 56) = 0;
  *(_DWORD *)(v4 + 32) = *(_DWORD *)(a2 + 88);
  return &loc_1800997D8;
}
