/*
 * XREFs of _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty_::_1_::catch$129 @ 0x180090268
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty_::_1_::catch_129(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // eax
  _QWORD *v4; // rax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 1576),
    (void *)0x10C,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
    (const char *)v3);
  v4 = *(_QWORD **)(a2 + 136);
  *v4 = 0LL;
  v4[1] = 0LL;
  return &loc_1800B1A4B;
}
