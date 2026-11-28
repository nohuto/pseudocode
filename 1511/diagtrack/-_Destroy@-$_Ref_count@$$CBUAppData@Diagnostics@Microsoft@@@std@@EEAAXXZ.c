/*
 * XREFs of ?_Destroy@?$_Ref_count@$$CBUAppData@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180086590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall std::_Ref_count<Microsoft::Diagnostics::AppData const>::_Destroy(__int64 a1)
{
  void **v1; // rcx
  void **result; // rax

  v1 = *(void ***)(a1 + 16);
  if ( v1 )
    return Microsoft::Diagnostics::AppData::`scalar deleting destructor'(v1, 1);
  return result;
}
