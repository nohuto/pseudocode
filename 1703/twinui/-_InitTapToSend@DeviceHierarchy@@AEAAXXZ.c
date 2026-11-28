/*
 * XREFs of ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x1804F4324
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1804F46F0 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_8e1879e05e43d444f77e03566a29d9a3___ @ 0x1804F34A0 (Microsoft--WRL--Callback_IDataTransferBrokerFetchHandler__lambda_8e1879e05e43d444f77e03566a29d9a.c)
 */

void __fastcall DeviceHierarchy::_InitTapToSend(DeviceHierarchy *this)
{
  IDataTransferBrokerFetchHandler *ptr; // rbx
  int v3; // esi
  DeviceHierarchy::_InitTapToSend::__l5::<lambda_8e1879e05e43d444f77e03566a29d9a3> callback; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IDataTransferBrokerFetchHandler> spCallback; // [rsp+38h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_ProximitySendSupportCheck_Start);
  if ( this->_hrPlatform < 0 )
    goto LABEL_10;
  callback.hwndProxy = this->_hwndMsgProxy;
  Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_8e1879e05e43d444f77e03566a29d9a3___(
    &spCallback,
    &callback);
  ptr = spCallback.ptr_;
  v3 = spCallback.ptr_
     ? this->_spSharingPlatform.ptr_->FetchSourceDataAsync(this->_spSharingPlatform.ptr_, spCallback.ptr_)
     : -2147024882;
  if ( ptr )
    ptr->Release(ptr);
  if ( v3 < 0 )
  {
LABEL_10:
    *(_WORD *)&this->_fTapSendInit = 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_ProximitySendSupportCheck_Stop);
  }
}
