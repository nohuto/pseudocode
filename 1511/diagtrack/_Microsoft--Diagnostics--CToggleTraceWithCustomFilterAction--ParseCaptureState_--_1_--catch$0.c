/*
 * XREFs of _Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::ParseCaptureState_::_1_::catch$0 @ 0x1800F4C67
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::ParseCaptureState_::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 48) = v3;
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 200),
    460LL,
    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
    (const char *)v3);
  return &loc_1800F4C33;
}
