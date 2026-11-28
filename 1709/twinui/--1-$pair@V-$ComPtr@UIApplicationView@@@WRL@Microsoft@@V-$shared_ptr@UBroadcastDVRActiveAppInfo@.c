/*
 * XREFs of ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@XZ @ 0x180160650
 * Callers:
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$4 @ 0x180110671 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$4.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$5 @ 0x1801106B7 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$6 @ 0x1801106C3 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$6.c)
 *     _BroadcastDVRComponent::ApplicationChangedTask_::_1_::dtor$5 @ 0x180110723 (_BroadcastDVRComponent--ApplicationChangedTask_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$6 @ 0x18011085A (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$6.c)
 *     _BroadcastDVRComponent::_BroadcastDVRComponent_::_1_::dtor$6 @ 0x1801CCC43 (_BroadcastDVRComponent--_BroadcastDVRComponent_--_1_--dtor$6.c)
 *     _BroadcastDVRComponent::_BroadcastDVRComponent_::_1_::dtor$7 @ 0x1801CCC56 (_BroadcastDVRComponent--_BroadcastDVRComponent_--_1_--dtor$7.c)
 *     _BroadcastDVRComponent::OnAddRemoveGameTask_::_1_::dtor$3 @ 0x1801CFB15 (_BroadcastDVRComponent--OnAddRemoveGameTask_--_1_--dtor$3.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > *this)
{
  std::_Ref_count_base *Rep; // rcx

  Rep = this->second._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this);
}
