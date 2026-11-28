/*
 * XREFs of ?_Delete_this@?$_Ref_count_obj@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180022A10
 * Callers:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7C4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001FCC0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??_E?$_Ref_count_obj@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x1800229E0 (--_E-$_Ref_count_obj@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CETWTriggerInst>::_Delete_this(_QWORD *a1)
{
  _QWORD *(__fastcall *v1)(_QWORD *, char); // rax

  if ( a1 )
  {
    v1 = *(_QWORD *(__fastcall **)(_QWORD *, char))(*a1 + 16LL);
    if ( v1 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWTriggerInst>::`vector deleting destructor' )
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTriggerInst>::`vector deleting destructor'(a1, 1);
    else
      v1(a1, 1);
  }
}
