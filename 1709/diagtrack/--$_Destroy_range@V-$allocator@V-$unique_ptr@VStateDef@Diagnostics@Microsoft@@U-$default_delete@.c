/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAXPEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@@Z @ 0x1800EC5F8
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef________ptr64_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef________ptr64_std::allocator_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef________::_1_::catch$17 @ 0x1800F4990 (_std--_Uninitialized_move_al_unchecked_std--unique_ptr_Microsoft--Diagnostics--StateDef_std--def.c)
 * Callees:
 *     ??_GStateDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800EDA94 (--_GStateDef@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::StateDef>>,std::unique_ptr<Microsoft::Diagnostics::StateDef> *>(
        Microsoft::Diagnostics::StateDef **a1,
        Microsoft::Diagnostics::StateDef **a2)
{
  Microsoft::Diagnostics::StateDef **v3; // rbx
  void *result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      if ( *v3 )
        result = Microsoft::Diagnostics::StateDef::`scalar deleting destructor'(*v3, (unsigned int)a2);
      ++v3;
    }
    while ( v3 != a2 );
  }
  return result;
}
