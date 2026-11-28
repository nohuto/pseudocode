/*
 * XREFs of ?s_RunMTVThread@CMultitaskingViewServiceProvider@@CAKPEAX@Z @ 0x180172F10
 * Callers:
 *     <none>
 * Callees:
 *     ?s_RunMessageLoop@CMultitaskingViewServiceProvider@@CAXPEAX@Z @ 0x180172F54 (-s_RunMessageLoop@CMultitaskingViewServiceProvider@@CAXPEAX@Z.c)
 *     ??_GINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@QEAAPEAXI@Z @ 0x180173078 (--_GINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@QEAAPEAXI@Z.c)
 *     ?s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x1801730A0 (-s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::s_RunMTVThread(
        struct CMultitaskingViewServiceProvider::INIT_THREAD_DATA *a1)
{
  int MTVManager; // eax
  void *v3; // rsi
  int v4; // ebx
  unsigned int v5; // edx

  MTVManager = CMultitaskingViewServiceProvider::s_CreateMTVManager(a1);
  v3 = (void *)*((_QWORD *)a1 + 15);
  v4 = MTVManager;
  CMultitaskingViewServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(a1, v5);
  if ( v4 >= 0 )
    CMultitaskingViewServiceProvider::s_RunMessageLoop(v3);
  return 0LL;
}
