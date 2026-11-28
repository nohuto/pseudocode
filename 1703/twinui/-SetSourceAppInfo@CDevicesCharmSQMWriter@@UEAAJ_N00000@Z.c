/*
 * XREFs of ?SetSourceAppInfo@CDevicesCharmSQMWriter@@UEAAJ_N00000@Z @ 0x1803FAA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesCharmSQMWriter::SetSourceAppInfo(
        CDevicesCharmSQMWriter *this,
        bool fCanPrint,
        bool fCanPlay,
        bool fCanShare,
        bool fCanProject,
        bool fPrintTimedOut,
        bool fPlayTimedOut)
{
  __int64 result; // rax

  this->_sourceAppContracts = fCanPrint | (fCanProject ? 8 : 0) | (fCanShare ? 4 : 0) | (fCanPlay ? 2 : 0);
  result = 0LL;
  this->_sourceAppContractsTimedOut = fPrintTimedOut | (fPlayTimedOut ? 2 : 0);
  return result;
}
