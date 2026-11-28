/*
 * XREFs of ?ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x180119B80
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace_back@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAX$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@1@Z @ 0x180117968 (--$emplace_back@_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@-$vec.c)
 */

char __fastcall Microsoft::Diagnostics::MiniSlot::ReceiveSetting(__int64 a1, __int64 a2)
{
  const wchar_t *v2; // rax
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = (const wchar_t *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v2 = *(const wchar_t **)a2;
  if ( _o__wcsicmp(v2, L"UTCTracing") )
    return 0;
  v5 = 0;
  std::vector<std::tuple<bool,std::wstring,std::wstring>>::emplace_back<bool,std::wstring const &,std::wstring const &>(
    a1 + 304,
    &v5);
  return 1;
}
