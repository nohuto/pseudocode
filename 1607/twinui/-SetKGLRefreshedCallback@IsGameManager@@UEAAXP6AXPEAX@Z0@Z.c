/*
 * XREFs of ?SetKGLRefreshedCallback@IsGameManager@@UEAAXP6AXPEAX@Z0@Z @ 0x180154190
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800945DC (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall IsGameManager::SetKGLRefreshedCallback(IsGameManager *this, void (*a2)(void *), void *a3)
{
  *((_QWORD *)this + 11) = a2;
  *((_QWORD *)this + 12) = a3;
}
