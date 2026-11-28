/*
 * XREFs of ?_Destroy@?$_Ref_count@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077BF0
 * Callers:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@?$_Ptr_base@VCState@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180077B3C (-_Decref@-$_Ptr_base@VCState@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::_Ref_count<Microsoft::Diagnostics::CState>::_Destroy(__int64 a1)
{
  Microsoft::Diagnostics::CState *v1; // rcx
  void *result; // rax

  v1 = *(Microsoft::Diagnostics::CState **)(a1 + 16);
  if ( v1 )
    return Microsoft::Diagnostics::CState::`scalar deleting destructor'(v1, 1u);
  return result;
}
