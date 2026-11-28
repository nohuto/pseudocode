/*
 * XREFs of _std::shared_ptr_CHttpRequest_::_Resetp_CHttpRequest__::_1_::catch$1 @ 0x18008924D
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x18001D7B8 (--_GCHttpRequest@@QEAAPEAXI@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_CHttpRequest_::_Resetp_CHttpRequest__::_1_::catch_1(__int64 a1, __int64 a2)
{
  HANDLE *v2; // rcx

  v2 = *(HANDLE **)(a2 + 72);
  if ( v2 )
    CHttpRequest::`scalar deleting destructor'(v2);
  throw;
}
