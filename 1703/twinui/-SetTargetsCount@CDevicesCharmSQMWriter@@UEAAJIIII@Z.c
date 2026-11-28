/*
 * XREFs of ?SetTargetsCount@CDevicesCharmSQMWriter@@UEAAJIIII@Z @ 0x1800CF510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesCharmSQMWriter::SetTargetsCount(
        CDevicesCharmSQMWriter *this,
        unsigned int cPrintTargets,
        unsigned int cPrintTargetsOffline,
        unsigned int cPlayTargets,
        unsigned int cSendTargets)
{
  __int64 result; // rax

  this->_cSendTargets = cSendTargets;
  result = 0LL;
  this->_cPrintTargets = cPrintTargets;
  this->_cPrintTargetsOffline = cPrintTargetsOffline;
  this->_cPlayTargets = cPlayTargets;
  return result;
}
