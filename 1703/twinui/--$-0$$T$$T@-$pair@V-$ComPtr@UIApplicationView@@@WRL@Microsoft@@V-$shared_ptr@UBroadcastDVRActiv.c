/*
 * XREFs of ??$?0$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@$$QEAU?$pair@$$T$$T@1@PEAPEAX@Z @ 0x1800B0D60
 * Callers:
 *     ??0BroadcastDVRComponent@@QEAA@XZ @ 0x180064A24 (--0BroadcastDVRComponent@@QEAA@XZ.c)
 * Callees:
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1800B0D98 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > *this,
        BroadcastDVRActiveAppInfo *_Right,
        void **__formal)
{
  std::shared_ptr<BroadcastDVRActiveAppInfo> *p_second; // rcx

  this->first.ptr_ = 0LL;
  p_second = &this->second;
  p_second->_Ptr = 0LL;
  p_second->_Rep = 0LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(p_second, _Right);
}
