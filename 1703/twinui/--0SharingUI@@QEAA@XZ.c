/*
 * XREFs of ??0SharingUI@@QEAA@XZ @ 0x18040DEE0
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VSharingUI@@VFlowUIBase@@V?$StandardCreator@VSharingUI@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18040E480 (-CreateInstance@-$ClassInfo@VSharingUI@@VFlowUIBase@@V-$StandardCreator@VSharingUI@@@DirectUI@@@.c)
 * Callees:
 *     ??0FlowUIBase@@QEAA@XZ @ 0x18040DDB4 (--0FlowUIBase@@QEAA@XZ.c)
 *     ??0ModernShareFlow@ModernShareTelemetry@@QEAA@XZ @ 0x18040DE54 (--0ModernShareFlow@ModernShareTelemetry@@QEAA@XZ.c)
 */

void __fastcall SharingUI::SharingUI(SharingUI *this)
{
  FlowUIBase::FlowUIBase(this);
  this->__vftable = (SharingUI_vtbl *)SharingUI::`vftable';
  this->_rgpszDataFormats._parray = 0LL;
  this->_rgpszDataFormats._celem = 0LL;
  this->_rgpszDataFormats._parrayT = 0LL;
  this->_rgpszDataFormats._celemCapacity = 0LL;
  this->_rgpszFileExtensions._parray = 0LL;
  this->_rgpszFileExtensions._celem = 0LL;
  this->_rgpszFileExtensions._parrayT = 0LL;
  this->_rgpszFileExtensions._celemCapacity = 0LL;
  this->_spTileFactory.ptr_ = 0LL;
  this->_spSqmWriter.ptr_ = 0LL;
  this->_spSelectorFlyout.ptr_ = 0LL;
  this->_timerShowProgress._hAction = 0LL;
  this->_timerShowProgress._pInvoker = 0LL;
  *(_QWORD *)&this->_timerShowProgress._flDuration = 1056964608LL;
  this->_timerShowProgressMinimum._hAction = 0LL;
  this->_timerShowProgressMinimum._pInvoker = 0LL;
  *(_QWORD *)&this->_timerShowProgressMinimum._flDuration = 1071225242LL;
  this->_timerShowProgressMaximum._hAction = 0LL;
  this->_timerShowProgressMaximum._pInvoker = 0LL;
  *(_QWORD *)&this->_timerShowProgressMaximum._flDuration = 1085276160LL;
  this->_peCurrentContent = 0LL;
  this->_peCurrent = 0LL;
  ModernShareTelemetry::ModernShareFlow::ModernShareFlow(&this->_modernShareFlow);
  this->_uxSurface = SUS_SHARE;
}
