/*
 * XREFs of ??0FlowUIBase@@QEAA@XZ @ 0x18040DDB4
 * Callers:
 *     ??0SharingUI@@QEAA@XZ @ 0x18040DEE0 (--0SharingUI@@QEAA@XZ.c)
 *     ??0DevicesUI@@QEAA@XZ @ 0x1804EEB78 (--0DevicesUI@@QEAA@XZ.c)
 *     ??0DeviceHierarchy@@QEAA@XZ @ 0x1804F36A4 (--0DeviceHierarchy@@QEAA@XZ.c)
 * Callees:
 *     ??$make_value@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@bond@@YA?AV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@2@@Z @ 0x18000BE18 (--$make_value@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URa.c)
 *     ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x18040DC34 (--0-$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ.c)
 */

void __fastcall FlowUIBase::FlowUIBase(FlowUIBase *this)
{
  std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>> *v2; // rdx

  CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>(this);
  this->__vftable = (FlowUIBase_vtbl *)FlowUIBase::`vftable';
  this->_spSharingPlatform.ptr_ = 0LL;
  this->_spRunningShareMgr.ptr_ = 0LL;
  this->_spPopupWindow.ptr_ = 0LL;
  this->_hrPlatform = -2147467259;
  this->_spszSourceAppID._psz = 0LL;
  this->_spRunningShareSink.ptr_ = 0LL;
  this->_dwRunningShareSinkCookie = 0;
  this->_spScheduler.ptr_ = 0LL;
  this->_st = -1;
  this->_fFocusSet = 0;
  this->_ahPickersDismissed._obj = 0LL;
  this->_timerSetFocus._hAction = 0LL;
  this->_timerSetFocus._pInvoker = 0LL;
  *(_QWORD *)&this->_timerSetFocus._flDuration = 0LL;
  this->_peInitialFocus = 0LL;
  this->_dwSourcePID = 0;
  bond::make_value<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
    (std::vector<Windows::Data::Input::RadialControllerTool> *)&this->_monitorSourceProcess,
    v2);
}
