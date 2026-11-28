/*
 * XREFs of _std::shared_ptr_CTextServicesData_::_Resetp_CTextServicesData__::_1_::catch$1 @ 0x1800D2954
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180016206 (_CxxThrowException_0.c)
 *     ??_GCTextServicesData@@QEAAPEAXI@Z @ 0x1800D4FA0 (--_GCTextServicesData@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::shared_ptr_CTextServicesData_::_Resetp_CTextServicesData__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  CTextServicesData *v2; // rcx

  v2 = *(CTextServicesData **)(a2 + 72);
  if ( v2 )
    CTextServicesData::`scalar deleting destructor'(v2, a2);
  throw;
}
