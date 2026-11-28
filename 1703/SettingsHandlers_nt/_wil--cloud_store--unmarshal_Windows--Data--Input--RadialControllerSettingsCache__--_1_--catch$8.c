/*
 * XREFs of _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::catch$8 @ 0x180212790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006964C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  __int64 v6; // rcx

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 168),
    (void *)0x386,
    (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
    a4);
  *(_QWORD *)(a2 + 64) = 0LL;
  v5 = *(_QWORD *)(a2 + 176);
  *(_QWORD *)(a2 + 56) = 0LL;
  v6 = *(_QWORD *)(v5 + 16);
  *(_QWORD *)(v5 + 16) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  *(_QWORD *)(v5 + 24) = 0LL;
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a2 + 56);
  return &loc_1802126F5;
}
