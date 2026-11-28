/*
 * XREFs of ??$construct@USessionInformation@CUserManager@Diagnostics@Microsoft@@U1234@@?$_Wrap_alloc@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1800C7E44
 * Callers:
 *     ??$_Uninit_move@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@U1234@@std@@YAPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800C7D3C (--$_Uninit_move@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V-$allocator.c)
 *     ??$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x1800C7E9C (--$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation.c)
 * Callees:
 *     ??0SessionInformation@CUserManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1800C8380 (--0SessionInformation@CUserManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Wrap_alloc<std::allocator<Microsoft::Diagnostics::CUserManager::SessionInformation>>::construct<Microsoft::Diagnostics::CUserManager::SessionInformation,Microsoft::Diagnostics::CUserManager::SessionInformation>(
        __int64 a1,
        Microsoft::Diagnostics::CUserManager::SessionInformation *a2,
        const struct Microsoft::Diagnostics::CUserManager::SessionInformation *a3)
{
  __int64 result; // rax

  result = (__int64)a2;
  if ( a2 )
    return Microsoft::Diagnostics::CUserManager::SessionInformation::SessionInformation(a2, a3);
  return result;
}
