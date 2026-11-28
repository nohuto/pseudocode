/*
 * XREFs of ??$_HandleDisconnectUI@UPrintFlow@@@CDevicesFlow@@AEAAXAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@PEA_N@Z @ 0x1803F3A0C
 * Callers:
 *     ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1803F4D10 (-DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CDevicesFlow::_HandleDisconnectUI<PrintFlow>(
        CDevicesFlow *this,
        CTSmartPtr<PrintFlow,CTContainer_PolicyNewMem> *spContractMember,
        bool *pfReadyMember)
{
  PrintFlow *obj; // rax
  Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *v4; // rbx

  obj = spContractMember->_obj;
  if ( spContractMember->_obj->contractSupportInfo.fEvaluationComplete
    && obj->contractSupportInfo.fAppSupport
    && !obj->contractSupportInfo.fAppSupportNow )
  {
    *pfReadyMember = 0;
    v4 = (Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)spContractMember->_obj;
    spContractMember->_obj = 0LL;
    if ( v4 )
    {
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(v4 + 5);
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(v4 + 4);
      operator delete(v4);
    }
  }
  else
  {
    obj->hwndMsgProxy = 0LL;
  }
}
