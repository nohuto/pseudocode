/*
 * XREFs of _std::shared_ptr_CHX_MTF_DS::UDPTableItem_::_Resetp_CHX_MTF_DS::UDPTableItem__::_1_::catch$1 @ 0x1802775D4
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ??_GUDPTableItem@CHX_MTF_DS@@QEAAPEAXI@Z @ 0x18027936C (--_GUDPTableItem@CHX_MTF_DS@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::shared_ptr_CHX_MTF_DS::UDPTableItem_::_Resetp_CHX_MTF_DS::UDPTableItem__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  CHX_MTF_DS::UDPTableItem *v2; // rcx

  v2 = *(CHX_MTF_DS::UDPTableItem **)(a2 + 72);
  if ( v2 )
    CHX_MTF_DS::UDPTableItem::`scalar deleting destructor'(v2, a2);
  throw;
}
