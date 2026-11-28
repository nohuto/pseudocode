/*
 * XREFs of ?_Destroy@?$_Ref_count@UUDPTableItem@CHX_MTF_DS@@@std@@EEAAXXZ @ 0x18027A9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GUDPTableItem@CHX_MTF_DS@@QEAAPEAXI@Z @ 0x18027936C (--_GUDPTableItem@CHX_MTF_DS@@QEAAPEAXI@Z.c)
 */

CHX_MTF_DS::UDPTableItem *__fastcall std::_Ref_count<CHX_MTF_DS::UDPTableItem>::_Destroy(__int64 a1)
{
  CHX_MTF_DS::UDPTableItem *v1; // rcx
  CHX_MTF_DS::UDPTableItem *result; // rax

  v1 = *(CHX_MTF_DS::UDPTableItem **)(a1 + 16);
  if ( v1 )
    return CHX_MTF_DS::UDPTableItem::`scalar deleting destructor'(v1);
  return result;
}
