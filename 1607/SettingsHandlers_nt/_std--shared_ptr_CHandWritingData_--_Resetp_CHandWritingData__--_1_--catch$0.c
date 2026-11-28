/*
 * XREFs of _std::shared_ptr_CHandWritingData_::_Resetp_CHandWritingData__::_1_::catch$0 @ 0x1800FF958
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??_GCHandWritingData@@QEAAPEAXI@Z @ 0x180103128 (--_GCHandWritingData@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::shared_ptr_CHandWritingData_::_Resetp_CHandWritingData__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  CHandWritingData *v2; // rcx

  v2 = *(CHandWritingData **)(a2 + 72);
  if ( v2 )
    CHandWritingData::`scalar deleting destructor'(v2, a2);
  throw;
}
