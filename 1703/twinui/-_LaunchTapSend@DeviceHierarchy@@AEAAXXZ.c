/*
 * XREFs of ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1804F4400
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804F4DE0 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1803EE568 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1803F6C8C (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804F350C (--$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@Appl.c)
 *     ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1804F3AF0 (-InternalRelease@-$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LoadStringAlloc@@YAJIPEAPEAG@Z @ 0x1804F3BAC (-LoadStringAlloc@@YAJIPEAPEAG@Z.c)
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x1804F4A70 (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x1804F4C30 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x1804F6494 (-InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupB.c)
 */

void __fastcall DeviceHierarchy::_LaunchTapSend(DeviceHierarchy *this)
{
  char v2; // si
  IDataTransferBroker *ptr; // rbx
  unsigned int v4; // edx
  void *v5; // rcx
  wchar_t *pszTitle; // r8
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r9
  unsigned int v9; // ecx
  unsigned int v10; // edx
  void *v11; // rcx
  wchar_t *pszAccName; // r8
  IPopupBase *v13; // r9
  __int64 v14; // rcx
  SOURCE_TYPE st; // ecx
  __int32 v16; // ecx
  __int32 v17; // ecx
  UINT v18; // edx
  unsigned int v19; // edx
  unsigned int *pdwContentType; // [rsp+20h] [rbp-E0h]
  unsigned int *pdwContentTypea; // [rsp+20h] [rbp-E0h]
  Microsoft::WRL::ComPtr<CProximityShareOperation> spOperation; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage> spDataPackage; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int dwPIDSource; // [rsp+40h] [rbp-C0h] BYREF
  Windows::ApplicationModel::DataTransfer::IDataPackage *dwContentType; // [rsp+48h] [rbp-B8h] BYREF
  SHARING_ACTIVATION_INFO sai; // [rsp+50h] [rbp-B0h] BYREF
  _GUID guidId; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szError[256]; // [rsp+B0h] [rbp-50h] BYREF

  if ( this->_fTapSendInitSuccess )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_ProximitySendDisplayUi_Start);
    v2 = 0;
    if ( CoCreateGuid(&guidId) < 0 )
      goto LABEL_23;
    ptr = this->_spSharingPlatform.ptr_;
    spDataPackage.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackage);
    if ( ptr->GetReadyDataPackage(ptr, &spDataPackage.ptr_) >= 0 )
    {
      dwContentType = spDataPackage.ptr_;
      spOperation.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease(&spOperation);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CProximityShareOperation,CProximityShareOperation,_GUID &,Windows::ApplicationModel::DataTransfer::IDataPackage *>(
                  &spOperation.ptr_,
                  &guidId,
                  &dwContentType) >= 0
        && this->_spSharingPlatform.ptr_->GetSourceAppPID(this->_spSharingPlatform.ptr_, &dwPIDSource) >= 0 )
      {
        memset_0((void *)&sai, 0, sizeof(sai));
        pszTitle = this->_itemDescriptor.pszTitle;
        v7 = -1LL;
        v8 = -1LL;
        sai.uxSurface = SUS_DEVICES;
        do
          ++v8;
        while ( pszTitle[v8] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                    v5,
                    v4,
                    pszTitle,
                    v8,
                    (unsigned __int64)pdwContentType,
                    &sai.itemDescriptor.pszTitle) >= 0
          && (int)LoadStringAlloc(v9, &sai.itemDescriptor.pszDescription) >= 0 )
        {
          pszAccName = this->_itemDescriptor.pszAccName;
          do
            ++v7;
          while ( pszAccName[v7] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                      v11,
                      v10,
                      pszAccName,
                      v7,
                      (unsigned __int64)pdwContentTypea,
                      &sai.itemDescriptor.pszAccName) >= 0 )
          {
            v13 = this->_spPopupWindow.ptr_;
            sai.nIconResId = 9602;
            if ( CProximityShareOperation::InvokeProximitySharing(
                   spOperation.ptr_,
                   dwPIDSource,
                   &sai,
                   v13,
                   (unsigned int *)&dwContentType) >= 0 )
            {
              v2 = 1;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
                Template_q(
                  Microsoft_Windows_Immersive_ShellHandle,
                  &ConnectCharm_ProximitySendDisplayUi_Stop,
                  (unsigned int)dwContentType);
              if ( (unsigned int)WinSqmIsOptedIn(v14) )
              {
                WriteCommonSqmData(this->_spSqmWriter.ptr_, 4LL, 0LL, 0LL, 0);
                this->_spSqmWriter.ptr_->WriteDatapointForTapToSend(
                  this->_spSqmWriter.ptr_,
                  this->_spSharingPlatform.ptr_);
              }
            }
          }
        }
        FreeSharingActivationInfo(&sai);
      }
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease(&spOperation);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackage);
    if ( !v2 )
    {
LABEL_23:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_ProximitySendDisplayUi_Stop, 0);
    }
    goto LABEL_35;
  }
  st = this->_st;
  if ( st == SOURCE_TYPE_WIN8 )
    goto LABEL_31;
  v16 = st - 1;
  if ( !v16 || (v17 = v16 - 2) == 0 )
  {
    v18 = 9538;
    goto LABEL_32;
  }
  if ( v17 != 1 )
  {
LABEL_31:
    v18 = 9535;
    goto LABEL_32;
  }
  v18 = 9541;
LABEL_32:
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, v18, szError, 255) - 1) <= 0xFE )
    DeviceHierarchy::_ShowDevicesUIError(this, v19, szError);
  DeviceHierarchy::_TraceConnectCharmDisplayUI(1);
LABEL_35:
  this->_fCharmActionCompleted = 1;
}
