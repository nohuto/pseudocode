/*
 * XREFs of ??0OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ @ 0x1800A96D0
 * Callers:
 *     OOBE::Health::details::_dynamic_initializer_for__s_traits__ @ 0x180007080 (OOBE--Health--details--_dynamic_initializer_for__s_traits__.c)
 * Callees:
 *     <none>
 */

void __fastcall OOBE::Health::details::OOBEHealthTracker::OOBEHealthTracker(
        OOBE::Health::details::OOBEHealthTracker *this)
{
  OOBE::Health::details::s_traits.m_traits.m_healthTrackingHeader.version = 6;
  *(_QWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingHeader.unused1 = 0x1000000LL;
  *(_QWORD *)&OOBE::Health::details::s_traits.m_traits.m_censusTrackingHeader.unused1 = 0LL;
  *(_WORD *)&OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoHeader.unused1 = 0;
  HIBYTE(OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoHeader.unused2) = 0;
  OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfo.lastEvaluationTime = 0LL;
  *(_QWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.zdpDownloadAttempted = 0LL;
  *(_QWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.cxhCrashed = 0LL;
  *(_DWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.oobeCompleted = 0;
  *(_WORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.aadjFailed = 0;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.numberOfRecoveryOOBEStarts = 0LL;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.numberOfMSOOBEStarts = 0LL;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.numberofAttemptsToShowOEMEula = 0LL;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.defaultUser0CreationResult = 0LL;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.cxhActivationResult = 0LL;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.numberOfCXHCrashes = 0LL;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.numberOfLocalSignInAttempts = 0LL;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.numberOfAADSignInAttempts = 0LL;
  OOBE::Health::details::s_traits.m_traits.m_censusTrackingHeader.version = 6;
  *(_DWORD *)&OOBE::Health::details::s_traits.m_traits.m_censusTrackingInfo.auditSession = 0;
  *(_WORD *)&OOBE::Health::details::s_traits.m_traits.m_censusTrackingInfo.enterpriseProvisioningEnabled = 0;
  OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoHeader.version = 6;
  *(_DWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfoModified = 0;
  *(_WORD *)&OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoModified = 0;
}
