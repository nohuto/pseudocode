/*
 * XREFs of ?_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800CAAE8
 * Callers:
 *     ?StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800C8650 (-StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800C8744 (-StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x180040470 (-ResultFromWin32Bool@@YAJH@Z.c)
 */

int __fastcall Windows::Internal::ComTaskPool::CThread::_StartThreadCommon(
        Windows::Internal::ComTaskPool::CThread *this)
{
  HANDLE Event; // rax
  int result; // eax
  BOOL ModuleHandle; // eax

  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  *((_QWORD *)this + 14) = Event;
  result = ResultFromWin32Bool(Event != 0LL);
  if ( result >= 0 )
  {
    ModuleHandle = GetModuleHandleExW(
                     4u,
                     (LPCWSTR)Windows::Internal::ComTaskPool::CThread::s_ThreadProc,
                     (HMODULE *)this + 9);
    return ResultFromWin32Bool(ModuleHandle);
  }
  return result;
}
