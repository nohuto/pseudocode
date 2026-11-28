/*
 * XREFs of ?_CoWaitForWindowEvent@CWorkerWindowSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D9888
 * Callers:
 *     ?OnSingletonDeinit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1801D9300 (-OnSingletonDeinit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?OnSingletonInit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801D9670 (-OnSingletonInit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::_CoWaitForWindowEvent(HANDLE *this)
{
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  return CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, this + 23, &dwindex);
}
