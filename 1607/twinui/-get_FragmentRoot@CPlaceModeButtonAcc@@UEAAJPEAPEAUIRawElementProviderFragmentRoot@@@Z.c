/*
 * XREFs of ?get_FragmentRoot@CPlaceModeButtonAcc@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x180565730
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaceModeButtonAcc::get_FragmentRoot(
        CPlaceModeButtonAcc *this,
        struct IRawElementProviderFragmentRoot **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147746305LL;
  if ( *((_QWORD *)this + 7) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IRawElementProviderFragmentRoot **))this + 7))(
             *((_QWORD *)this + 7),
             &GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58,
             a2);
  return result;
}
