/*
 * XREFs of ?_StartTimers@SettingsController@@AEAAJXZ @ 0x1803E2EC8
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1803E1E54 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180192D68 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180193CBC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_4965cd826e2b5abb85ccd6e16e5d8240___ @ 0x1803E1568 (DirectUI--SimpleTimer--SetHandler__lambda_4965cd826e2b5abb85ccd6e16e5d8240___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_6d864a016d43219b6c53b1854a005c40___ @ 0x1803E15C4 (DirectUI--SimpleTimer--SetHandler__lambda_6d864a016d43219b6c53b1854a005c40___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_96ba350e126328502dc20e80523ab02f___ @ 0x1803E1620 (DirectUI--SimpleTimer--SetHandler__lambda_96ba350e126328502dc20e80523ab02f___.c)
 */

__int64 __fastcall SettingsController::_StartTimers(SettingsController *this)
{
  DirectUI::SimpleTimer *v2; // rax
  DirectUI::SimpleTimer *v3; // rbx
  DirectUI::SimpleTimer *obj; // rsi
  const SettingsController::_StartTimers::__l5::<lambda_6d864a016d43219b6c53b1854a005c40> *v5; // rcx
  signed int v6; // ebx
  DirectUI::SimpleTimer *v7; // rax
  DirectUI::SimpleTimer *v8; // rbx
  DirectUI::SimpleTimer *v9; // rsi
  const SettingsController::_StartTimers::__l11::<lambda_4965cd826e2b5abb85ccd6e16e5d8240> *v10; // rcx
  DirectUI::SimpleTimer *v11; // rax
  DirectUI::SimpleTimer *v12; // rbx
  DirectUI::SimpleTimer *v13; // rsi
  const SettingsController::_StartTimers::__l17::<lambda_96ba350e126328502dc20e80523ab02f> *v14; // rcx
  SettingsController *v16; // [rsp+40h] [rbp+8h] BYREF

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
  v5 = (const SettingsController::_StartTimers::__l5::<lambda_6d864a016d43219b6c53b1854a005c40> *)v3;
  v6 = v3 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v16 = this;
    v6 = DirectUI::SimpleTimer::SetHandler__lambda_6d864a016d43219b6c53b1854a005c40___(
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
    v10 = (const SettingsController::_StartTimers::__l11::<lambda_4965cd826e2b5abb85ccd6e16e5d8240> *)v8;
    v6 = v8 == 0LL ? 0x8007000E : 0;
    if ( v10 )
    {
      v16 = this;
      v6 = DirectUI::SimpleTimer::SetHandler__lambda_4965cd826e2b5abb85ccd6e16e5d8240___(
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
        *(_QWORD *)&v11->_flDuration = 1085276160LL;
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
      v14 = (const SettingsController::_StartTimers::__l17::<lambda_96ba350e126328502dc20e80523ab02f> *)v12;
      v6 = v12 == 0LL ? 0x8007000E : 0;
      if ( v14 )
      {
        v16 = this;
        v6 = DirectUI::SimpleTimer::SetHandler__lambda_96ba350e126328502dc20e80523ab02f___(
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
