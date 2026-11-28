/*
 * XREFs of ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1801A635C
 * Callers:
 *     _lambda_008c0162c1ac90c2a15aadcb0dbd7034_::operator() @ 0x1801A1CEC (_lambda_008c0162c1ac90c2a15aadcb0dbd7034_--operator().c)
 *     _lambda_05e79d7f12573bc3daeb05cdbb7663a4_::operator() @ 0x1801A20EC (_lambda_05e79d7f12573bc3daeb05cdbb7663a4_--operator().c)
 *     _lambda_30e42324c814e2e1385d83f1852056a1_::operator() @ 0x1801A23DC (_lambda_30e42324c814e2e1385d83f1852056a1_--operator().c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::operator() @ 0x1801A25E4 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--operator().c)
 *     _lambda_73e619abd3ea6bf9c419d8bc954d0f15_::operator() @ 0x1801A2A68 (_lambda_73e619abd3ea6bf9c419d8bc954d0f15_--operator().c)
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180414EB0 (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::GetOwner(
        Windows::Internal::AsyncWindowOperation *this,
        HWND__ **phwnd)
{
  *phwnd = this->_hwndOwner;
  return !IsWindow(this->_hwndOwner) ? 0x80070578 : 0;
}
