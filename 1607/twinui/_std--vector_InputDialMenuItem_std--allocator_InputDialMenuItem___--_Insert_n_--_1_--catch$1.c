/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$1 @ 0x1803CFA1B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x1803A7394 (-_Destroy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInp.c)
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::vector<InputDialMenuItem>::_Destroy(
    a1,
    (InputDialMenuItem *)(*(_QWORD *)(a2 + 304) + 104LL),
    (InputDialMenuItem *)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL) + 104LL));
  throw;
}
