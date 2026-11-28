/*
 * XREFs of ?GetBackstackMode@CBackstackManager@@UEAAJPEAW4IMMERSIVE_BACKSTACK_MODE@@@Z @ 0x1800B90A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackManager::GetBackstackMode(CBackstackManager *this, IMMERSIVE_BACKSTACK_MODE *pMode)
{
  *pMode = SHIDWORD(this->_rgPublish._parrayT);
  return 0LL;
}
