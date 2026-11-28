/*
 * XREFs of ?s_RunMTVThread@CMultitaskingViewServiceProvider@@CAKPEAX@Z @ 0x1800A9FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@QEAAPEAXI@Z @ 0x18008B748 (--_GINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@QEAAPEAXI@Z.c)
 *     ?s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x18009672C (-s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z.c)
 *     ?s_RunMessageLoop@CMultitaskingViewServiceProvider@@CAXPEAX@Z @ 0x1800AA000 (-s_RunMessageLoop@CMultitaskingViewServiceProvider@@CAXPEAX@Z.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::s_RunMTVThread(
        CMultitaskingViewServiceProvider::INIT_THREAD_DATA *lpThreadParameter)
{
  int MTVManager; // eax
  void *hEventShutdownMTVThread; // rsi
  int v4; // ebx

  MTVManager = CMultitaskingViewServiceProvider::s_CreateMTVManager(lpThreadParameter);
  hEventShutdownMTVThread = lpThreadParameter->hEventShutdownMTVThread;
  v4 = MTVManager;
  CMultitaskingViewServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(lpThreadParameter);
  if ( v4 >= 0 )
    CMultitaskingViewServiceProvider::s_RunMessageLoop(hEventShutdownMTVThread);
  return 0LL;
}
