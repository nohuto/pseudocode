/*
 * XREFs of _std::shared_ptr_DDAScreenCapture_::_Resetp_DDAScreenCapture__::_1_::catch$0 @ 0x1804549B6
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ??_GDDAScreenCapture@@QEAAPEAXI@Z @ 0x180454A58 (--_GDDAScreenCapture@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::shared_ptr_DDAScreenCapture_::_Resetp_DDAScreenCapture__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  DDAScreenCapture *v2; // rcx

  v2 = *(DDAScreenCapture **)(a2 + 72);
  if ( v2 )
    DDAScreenCapture::`scalar deleting destructor'(v2, a2);
  throw;
}
