/*
 * XREFs of ?s_ThreadProc@CThread@ComTaskPool@Internal@Windows@@CAKPEAX@Z @ 0x18008AD80
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z @ 0x18008ADA4 (-s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z.c)
 */

void __fastcall __noreturn Windows::Internal::ComTaskPool::CThread::s_ThreadProc(void *pv)
{
  HMODULE v1; // rax

  v1 = Windows::Internal::ComTaskPool::CThread::s_ExecuteThreadProc(pv);
  g_pfnGetThreadRef = (HRESULT (__fastcall *)(IUnknown **))SHGetThreadRef;
  FreeLibraryAndExitThread(v1, 0);
}
