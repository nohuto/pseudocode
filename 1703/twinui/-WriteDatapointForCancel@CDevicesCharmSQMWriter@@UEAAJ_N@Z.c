/*
 * XREFs of ?WriteDatapointForCancel@CDevicesCharmSQMWriter@@UEAAJ_N@Z @ 0x1803FAAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicesCharmSQMWriter::WriteDatapointForCancel(CDevicesCharmSQMWriter *this, bool fLaunchedFromApp)
{
  this->_fCharmLaunchedFromApp = fLaunchedFromApp;
  *(_QWORD *)&this->_cSelectedItems = 0LL;
  this->_targetAction = Action_Canceled;
  return CDevicesCharmSQMWriter::_WriteDataPoint(this);
}
