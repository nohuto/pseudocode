/*
 * XREFs of _std::_Uninit_copy_InputDialMenuItem_____ptr64_InputDialMenuItem_____ptr64_std::allocator_InputDialMenuItem____::_1_::catch$0 @ 0x1803A2D81
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1803A328C (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_copy_InputDialMenuItem_____ptr64_InputDialMenuItem_____ptr64_std::allocator_InputDialMenuItem____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  InputDialMenuItem *i; // rbx

  for ( i = *(InputDialMenuItem **)(a2 + 104);
        i != *(InputDialMenuItem **)(a2 + 96);
        i = (InputDialMenuItem *)((char *)i + 104) )
  {
    InputDialMenuItem::~InputDialMenuItem(i);
  }
  throw;
}
