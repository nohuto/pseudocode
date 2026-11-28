/*
 * XREFs of ?WriteDatapointForProjectTo@CDevicesCharmSQMWriter@@UEAAJXZ @ 0x1803FAE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicesCharmSQMWriter::WriteDatapointForProjectTo(CDevicesCharmSQMWriter *this)
{
  this->_cSelectedItems = 0;
  this->_nTargetItemListIndex = 0;
  this->_targetAction = Action_ProjectTo;
  return CDevicesCharmSQMWriter::_WriteDataPoint(this);
}
