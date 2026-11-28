/*
 * XREFs of ?IsProjecting@CProjectionManager@@UEAAJPEAH@Z @ 0x18038EA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProjectionManager::IsProjecting(CProjectionManager *this, int *pfProjecting)
{
  *pfProjecting = this->_spunkDirectSite.ptr_ != 0LL;
  return 0LL;
}
