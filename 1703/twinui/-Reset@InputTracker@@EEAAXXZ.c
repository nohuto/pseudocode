/*
 * XREFs of ?Reset@InputTracker@@EEAAXXZ @ 0x180424920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall InputTracker::Reset(InputTracker *this)
{
  this->m_lastCommitedInputType = None;
  this->m_trackingInputType = None;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_trackingView);
}
