/*
 * XREFs of _std::shared_ptr_CKeyboardLayoutData_::_Resetp_CKeyboardLayoutData__::_1_::catch$0 @ 0x1800F8708
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000E47C (_CxxThrowException_0.c)
 *     ??_GCKeyboardLayoutData@@QEAAPEAXI@Z @ 0x1800FB950 (--_GCKeyboardLayoutData@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::shared_ptr_CKeyboardLayoutData_::_Resetp_CKeyboardLayoutData__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  CKeyboardLayoutData *v2; // rcx

  v2 = *(CKeyboardLayoutData **)(a2 + 72);
  if ( v2 )
    CKeyboardLayoutData::`scalar deleting destructor'(v2, a2);
  throw;
}
