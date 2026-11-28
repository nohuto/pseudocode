/*
 * XREFs of _Microsoft::Diagnostics::CRegistryKeyFilterDef::IsSatisfied_::_1_::catch$193 @ 0x18013DE12
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CRegistryKeyFilterDef::IsSatisfied_::_1_::catch_193(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 104) = v3;
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 264),
    (void *)0xED,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
    (const char *)v3);
  return &loc_18013DD84;
}
