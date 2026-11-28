/*
 * XREFs of ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1803E66FC
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1803E59D0 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180192D68 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180193CBC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_72523d1a2248a93a05c5597f94ef6b78___ @ 0x1803E54DC (DirectUI--SimpleTimer--SetHandler__lambda_72523d1a2248a93a05c5597f94ef6b78___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_9fb548245382e2fb49b3bd451f1f53bc___ @ 0x1803E5538 (DirectUI--SimpleTimer--SetHandler__lambda_9fb548245382e2fb49b3bd451f1f53bc___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_adbf4c983b9de886860a5f063486f0b1___ @ 0x1803E5594 (DirectUI--SimpleTimer--SetHandler__lambda_adbf4c983b9de886860a5f063486f0b1___.c)
 */

__int64 __fastcall AccountsSettingsController::_StartTimers(AccountsSettingsController *this)
{
  DirectUI::SimpleTimer *v2; // rax
  DirectUI::SimpleTimer *v3; // rbx
  DirectUI::SimpleTimer *obj; // rsi
  const AccountsSettingsController::_StartTimers::__l5::<lambda_9fb548245382e2fb49b3bd451f1f53bc> *v5; // rcx
  signed int v6; // ebx
  DirectUI::SimpleTimer *v7; // rax
  DirectUI::SimpleTimer *v8; // rbx
  DirectUI::SimpleTimer *v9; // rsi
  const AccountsSettingsController::_StartTimers::__l11::<lambda_adbf4c983b9de886860a5f063486f0b1> *v10; // rcx
  DirectUI::SimpleTimer *v11; // rax
  DirectUI::SimpleTimer *v12; // rbx
  DirectUI::SimpleTimer *v13; // rsi
  const AccountsSettingsController::_StartTimers::__l17::<lambda_72523d1a2248a93a05c5597f94ef6b78> *v14; // rcx
  AccountsSettingsController *v16; // [rsp+40h] [rbp+8h] BYREF

  v2 = (DirectUI::SimpleTimer *)operator new(0x18uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v2->_hAction = 0LL;
    v2->_pInvoker = 0LL;
    *(_QWORD *)&v2->_flDuration = 1056964608LL;
  }
  else
  {
    v3 = 0LL;
  }
  obj = this->_spShowProgressTimer._obj;
  this->_spShowProgressTimer._obj = 0LL;
  if ( obj )
  {
    DirectUI::SimpleTimer::Stop(obj);
    operator delete(obj->_pInvoker);
    operator delete(obj);
  }
  this->_spShowProgressTimer._obj = v3;
  v5 = (const AccountsSettingsController::_StartTimers::__l5::<lambda_9fb548245382e2fb49b3bd451f1f53bc> *)v3;
  v6 = v3 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v16 = this;
    v6 = DirectUI::SimpleTimer::SetHandler__lambda_9fb548245382e2fb49b3bd451f1f53bc___(
           v5,
           (CSafeElementPtr<DirectUI::Element>_vtbl **)&v16);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v7 = (DirectUI::SimpleTimer *)operator new(0x18uLL, &std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      v7->_hAction = 0LL;
      v7->_pInvoker = 0LL;
      *(_QWORD *)&v7->_flDuration = 1071225242LL;
    }
    else
    {
      v8 = 0LL;
    }
    v9 = this->_spMinProgressTimer._obj;
    this->_spMinProgressTimer._obj = 0LL;
    if ( v9 )
    {
      DirectUI::SimpleTimer::Stop(v9);
      operator delete(v9->_pInvoker);
      operator delete(v9);
    }
    this->_spMinProgressTimer._obj = v8;
    v10 = (const AccountsSettingsController::_StartTimers::__l11::<lambda_adbf4c983b9de886860a5f063486f0b1> *)v8;
    v6 = v8 == 0LL ? 0x8007000E : 0;
    if ( v10 )
    {
      v16 = this;
      v6 = DirectUI::SimpleTimer::SetHandler__lambda_adbf4c983b9de886860a5f063486f0b1___(
             v10,
             (CSafeElementPtr<DirectUI::Element>_vtbl **)&v16);
      if ( v6 < 0 )
        return (unsigned int)v6;
      v11 = (DirectUI::SimpleTimer *)operator new(0x18uLL, &std::nothrow);
      v12 = v11;
      if ( v11 )
      {
        v11->_hAction = 0LL;
        v11->_pInvoker = 0LL;
        *(_QWORD *)&v11->_flDuration = 1106509824LL;
      }
      else
      {
        v12 = 0LL;
      }
      v13 = this->_spMaxProgressTimer._obj;
      this->_spMaxProgressTimer._obj = 0LL;
      if ( v13 )
      {
        DirectUI::SimpleTimer::Stop(v13);
        operator delete(v13->_pInvoker);
        operator delete(v13);
      }
      this->_spMaxProgressTimer._obj = v12;
      v14 = (const AccountsSettingsController::_StartTimers::__l17::<lambda_72523d1a2248a93a05c5597f94ef6b78> *)v12;
      v6 = v12 == 0LL ? 0x8007000E : 0;
      if ( v14 )
      {
        v16 = this;
        v6 = DirectUI::SimpleTimer::SetHandler__lambda_72523d1a2248a93a05c5597f94ef6b78___(
               v14,
               (CSafeElementPtr<DirectUI::Element>_vtbl **)&v16);
      }
    }
  }
  if ( v6 >= 0 )
  {
    DirectUI::SimpleTimer::DelayedStart(this->_spShowProgressTimer._obj, this->_spShowProgressTimer._obj->_flDuration);
    DirectUI::SimpleTimer::DelayedStart(this->_spMinProgressTimer._obj, this->_spMinProgressTimer._obj->_flDuration);
    DirectUI::SimpleTimer::DelayedStart(this->_spMaxProgressTimer._obj, this->_spMaxProgressTimer._obj->_flDuration);
  }
  return (unsigned int)v6;
}
