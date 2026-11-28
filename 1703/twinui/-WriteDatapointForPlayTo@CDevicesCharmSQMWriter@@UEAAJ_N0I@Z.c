/*
 * XREFs of ?WriteDatapointForPlayTo@CDevicesCharmSQMWriter@@UEAAJ_N0I@Z @ 0x1803FAD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicesCharmSQMWriter::WriteDatapointForPlayTo(
        CDevicesCharmSQMWriter *this,
        bool fLaunchedFromApp,
        bool fDisconnect,
        unsigned int idx)
{
  this->_cSelectedItems = 0;
  this->_nTargetItemListIndex = idx;
  this->_fCharmLaunchedFromApp = fLaunchedFromApp;
  this->_targetAction = fDisconnect + 2;
  return CDevicesCharmSQMWriter::_WriteDataPoint(this);
}
