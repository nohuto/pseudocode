/*
 * XREFs of ?IsProjecting@CProjectionManager@@UEAAJPEAH@Z @ 0x1803C40A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProjectionManager::IsProjecting(CProjectionManager *this, int *pfProjecting)
{
  *pfProjecting = this->_rgPublish._parray != 0LL;
  return 0LL;
}
