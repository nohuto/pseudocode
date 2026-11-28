/*
 * XREFs of ?IsMonitorRude@CRudeWindowManager@@UEAAJPEAH@Z @ 0x180053130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRudeWindowManager::IsMonitorRude(CRudeWindowManager *this, int *isRude)
{
  _RTL_SRWLOCK *v2; // rsi

  v2 = *(_RTL_SRWLOCK **)&this->gap98;
  AcquireSRWLockShared(v2);
  *isRude = LOBYTE(this->_rgPublish._parray);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return 0LL;
}
