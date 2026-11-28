/*
 * XREFs of ATL::_dynamic_initializer_for__g_strheap__ @ 0x1800034E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int ATL::_dynamic_initializer_for__g_strheap__()
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  byte_1804561C8 = 0;
  ATL::g_strheap = &ATL::CWin32Heap::`vftable';
  qword_1804561C0 = (__int64)ProcessHeap;
  return atexit((void (__cdecl *)())ATL::_dynamic_atexit_destructor_for__g_strheap__);
}
