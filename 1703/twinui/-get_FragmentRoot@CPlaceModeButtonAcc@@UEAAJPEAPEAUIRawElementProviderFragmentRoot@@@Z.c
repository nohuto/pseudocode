/*
 * XREFs of ?get_FragmentRoot@CPlaceModeButtonAcc@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x1804998C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaceModeButtonAcc::get_FragmentRoot(
        CPlaceModeButtonAcc *this,
        IRawElementProviderFragmentRoot **ppRetVal)
{
  __int64 result; // rax

  *ppRetVal = 0LL;
  result = 2147746305LL;
  if ( *(_QWORD *)&this->_rc.right )
    return (***(__int64 (__fastcall ****)(_QWORD, GUID *, IRawElementProviderFragmentRoot **))&this->_rc.right)(
             *(_QWORD *)&this->_rc.right,
             &GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58,
             ppRetVal);
  return result;
}
