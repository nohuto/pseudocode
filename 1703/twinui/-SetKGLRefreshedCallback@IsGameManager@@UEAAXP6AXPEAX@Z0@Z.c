/*
 * XREFs of ?SetKGLRefreshedCallback@IsGameManager@@UEAAXP6AXPEAX@Z0@Z @ 0x18004A0C0
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180064864 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall IsGameManager::SetKGLRefreshedCallback(
        IsGameManager *this,
        void (__fastcall *refreshKGLCallback)(void *),
        void *pvParameter)
{
  this->_pfnKGLRefreshedCallback = refreshKGLCallback;
  this->_pvKGLRefreshedCallbackParam = pvParameter;
}
