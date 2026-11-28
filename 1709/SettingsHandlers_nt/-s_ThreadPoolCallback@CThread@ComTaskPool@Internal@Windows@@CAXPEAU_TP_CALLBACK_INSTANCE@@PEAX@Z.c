/*
 * XREFs of ?s_ThreadPoolCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1801AC4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z @ 0x1801ABBF4 (-s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CThread::s_ThreadPoolCallback(PTP_CALLBACK_INSTANCE a1, __int64 a2)
{
  HMODULE v4; // rax

  CallbackMayRunLong(a1);
  v4 = (HMODULE)Windows::Internal::ComTaskPool::CThread::s_ExecuteThreadProc(a2);
  FreeLibraryWhenCallbackReturns(a1, v4);
}
