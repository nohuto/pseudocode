/*
 * XREFs of std::_Func_impl__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__std::allocator_int__void_long_::_Copy @ 0x1800AB790
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::_Func_impl__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__std::allocator_int__void_long_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rbx

  if ( a2 )
  {
    v3 = a1 + 8;
    *a2 = off_1801B39F8;
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      a2 + 1,
      (__int64 *)(a1 + 8));
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      a2 + 3,
      (__int64 *)(v3 + 16));
  }
  return a2;
}
