/*
 * XREFs of _Microsoft::Diagnostics::CMetadataEngine::QueryMetadata_::_1_::catch$0_0 @ 0x18009940A
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ??0ValueTypePair@@QEAA@AEBU0@@Z @ 0x1800C74E4 (--0ValueTypePair@@QEAA@AEBU0@@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CMetadataEngine::QueryMetadata_::_1_::catch_0_0(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 168),
    (void *)0x165,
    (__int64)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
    (const char *)v3);
  *(_DWORD *)(a2 + 96) = 0;
  std::wstring::assign((void *)(a2 + 64), &word_180111618);
  ValueTypePair::ValueTypePair(*(ValueTypePair **)(a2 + 32), (const struct ValueTypePair *)(a2 + 64));
  return &loc_18008945E;
}
