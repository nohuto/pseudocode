/*
 * XREFs of ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1800A93E0
 * Callers:
 *     ?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1800A93A8 (-WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSC.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(
        wil::details *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  if ( wil::details::g_featureStateManager && this )
  {
    EnterCriticalSection(&stru_1805EF838);
    AcquireSRWLockExclusive(&stru_1805EF830);
    if ( (unsigned __int64)this - 1 < (*(&xmmword_1805EF880 + 1) - xmmword_1805EF880) >> 4 )
      *(_OWORD *)(xmmword_1805EF880 + 16LL * ((_QWORD)this - 1)) = 0uLL;
    ReleaseSRWLockExclusive(&stru_1805EF830);
    LeaveCriticalSection(&stru_1805EF838);
  }
}
