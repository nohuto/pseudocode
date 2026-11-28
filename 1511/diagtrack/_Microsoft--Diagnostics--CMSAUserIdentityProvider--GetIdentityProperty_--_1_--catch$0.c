/*
 * XREFs of _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty_::_1_::catch$0 @ 0x180094D4C
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@$$T@Z @ 0x1800215F0 (--0-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAA@$$T.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty_::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 1192),
    (void *)0x122,
    (__int64)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
    (const char *)v3);
  std::shared_ptr<std::wstring const>::shared_ptr<std::wstring const>(*(_QWORD **)(a2 + 152));
  return &loc_18005EE8D;
}
