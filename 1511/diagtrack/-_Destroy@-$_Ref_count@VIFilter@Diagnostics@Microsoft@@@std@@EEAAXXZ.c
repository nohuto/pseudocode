/*
 * XREFs of ?_Destroy@?$_Ref_count@VIFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800B97B0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GIFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800B96B0 (--_GIFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

Microsoft::Diagnostics::IFilter *__fastcall std::_Ref_count<Microsoft::Diagnostics::IFilter>::_Destroy(__int64 a1)
{
  Microsoft::Diagnostics::IFilter *v1; // rcx
  Microsoft::Diagnostics::IFilter *result; // rax

  v1 = *(Microsoft::Diagnostics::IFilter **)(a1 + 16);
  if ( v1 )
    return Microsoft::Diagnostics::IFilter::`scalar deleting destructor'(v1);
  return result;
}
