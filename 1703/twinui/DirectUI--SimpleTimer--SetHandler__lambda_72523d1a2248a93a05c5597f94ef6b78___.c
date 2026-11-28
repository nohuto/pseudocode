/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_72523d1a2248a93a05c5597f94ef6b78___ @ 0x1803E54DC
 * Callers:
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1803E66FC (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_72523d1a2248a93a05c5597f94ef6b78___(
        const AccountsSettingsController::_StartTimers::__l17::<lambda_72523d1a2248a93a05c5597f94ef6b78> *func,
        CSafeElementPtr<DirectUI::Element>_vtbl **a2)
{
  AccountsSettingsController *v4; // rax

  operator delete(func[1].__this);
  v4 = (AccountsSettingsController *)operator new(0x10uLL, &std::nothrow);
  if ( v4 )
  {
    v4->CSafeElementProxy::__vftable = (AccountsSettingsController_vtbl *)DirectUI::SimpleTimer::InvokeHelper__lambda_72523d1a2248a93a05c5597f94ef6b78___::_vftable_;
    v4->_speAttached.CSafeElementProxy::__vftable = *a2;
  }
  func[1].__this = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
