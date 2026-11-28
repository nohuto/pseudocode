/*
 * XREFs of _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::catch$9 @ 0x1801D1449
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800628C4 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::catch_9(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  __int64 v6; // rcx

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 232),
    (void *)0x3EA,
    (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
    a4);
  *(_QWORD *)(a2 + 64) = 0LL;
  v5 = *(_QWORD *)(a2 + 240);
  *(_QWORD *)(a2 + 56) = 0LL;
  v6 = *(_QWORD *)(v5 + 16);
  *(_QWORD *)(v5 + 16) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  *(_QWORD *)(v5 + 24) = 0LL;
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)(a2 + 56));
  return &loc_1801D13A2;
}
