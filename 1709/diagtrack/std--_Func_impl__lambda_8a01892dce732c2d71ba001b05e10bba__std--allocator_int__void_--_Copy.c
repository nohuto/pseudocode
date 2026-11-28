/*
 * XREFs of std::_Func_impl__lambda_8a01892dce732c2d71ba001b05e10bba__std::allocator_int__void_::_Copy @ 0x1800AB810
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::_Func_impl__lambda_8a01892dce732c2d71ba001b05e10bba__std::allocator_int__void_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    *a2 = off_1801B3A58;
    a2[1] = *(_QWORD *)(a1 + 8);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      a2 + 2,
      (__int64 *)(a1 + 16));
  }
  return a2;
}
