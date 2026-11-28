/*
 * XREFs of ??0?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800C7F28
 * Callers:
 *     ??0SessionInformation@CUserManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1800C8380 (--0SessionInformation@CUserManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 * Callees:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@2@@std@@YAPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@0@0PEAU1234@AEAU?$_Wrap_alloc@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800C7CE4 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@UUserInformation@CUser.c)
 *     ?_Buy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAA_N_K@Z @ 0x1800C8C88 (-_Buy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::vector<Microsoft::Diagnostics::CUserManager::UserInformation>(
        __int64 a1,
        _QWORD **a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (unsigned __int8)std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Buy(a1, a2[1] - *a2) )
  {
    try
    {
      *(_QWORD *)(a1 + 8) = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Microsoft::Diagnostics::CUserManager::UserInformation>>>,Microsoft::Diagnostics::CUserManager::UserInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>>(
                              *a2,
                              a2[1],
                              *(_QWORD **)a1);
    }
    catch ( ... )
    {
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>>>>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
