/*
 * XREFs of ?_Delete_this@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180007610
 * Callers:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18000754C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 * Callees:
 *     ??_G?$_Ref_count_obj@VCLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x180005DC0 (--_G-$_Ref_count_obj@VCLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z.c)
 */

void __fastcall std::_Ref_count_obj<std::wstring>::_Delete_this(_QWORD *a1)
{
  _QWORD *(__fastcall *v1)(_QWORD *, char); // rax

  if ( a1 )
  {
    v1 = *(_QWORD *(__fastcall **)(_QWORD *, char))(*a1 + 16LL);
    if ( v1 == std::_Ref_count_obj<Microsoft::Diagnostics::CLastBootTimeMetadata>::`scalar deleting destructor' )
      std::_Ref_count_obj<Microsoft::Diagnostics::CLastBootTimeMetadata>::`scalar deleting destructor'(a1, 1);
    else
      v1(a1, 1);
  }
}
