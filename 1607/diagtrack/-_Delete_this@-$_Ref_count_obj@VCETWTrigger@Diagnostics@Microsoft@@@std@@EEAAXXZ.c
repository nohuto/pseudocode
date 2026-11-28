/*
 * XREFs of ?_Delete_this@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180022660
 * Callers:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18000754C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000A4E0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??_G?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x1800226A0 (--_G-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Delete_this(__int64 a1)
{
  void (__fastcall *v1)(__int64, __int64); // rax

  if ( a1 )
  {
    v1 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 16LL);
    if ( (char *)v1 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::`scalar deleting destructor' )
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::`scalar deleting destructor'(a1, 1LL);
    else
      v1(a1, 1LL);
  }
}
