/*
 * XREFs of ?WriteDatapointForTapToSend@CDevicesCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803FAE90
 * Callers:
 *     <none>
 * Callees:
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803FAFB4 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?_WriteDataPoint@CDevicesCharmSQMWriter@@AEAAJXZ @ 0x1803FB264 (-_WriteDataPoint@CDevicesCharmSQMWriter@@AEAAJXZ.c)
 */

HRESULT __fastcall CDevicesCharmSQMWriter::WriteDatapointForTapToSend(
        CDevicesCharmSQMWriter *this,
        IDataTransferBroker *pSharingMgr)
{
  HRESULT result; // eax

  result = CDevicesCharmSQMWriter::_BuildFormatListFromDataPackage(this, pSharingMgr);
  if ( result >= 0 )
  {
    this->_nTargetItemListIndex = 0;
    this->_targetAction = Action_Send;
    return CDevicesCharmSQMWriter::_WriteDataPoint(this);
  }
  return result;
}
