/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@2@@std@@YAPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@0@0PEAU1234@AEAU?$_Wrap_alloc@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800C7CE4
 * Callers:
 *     ??0?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800C7F28 (--0-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformation@C.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Microsoft::Diagnostics::CUserManager::UserInformation>>>,Microsoft::Diagnostics::CUserManager::UserInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
        *a3 = *a1;
      ++a3;
      ++a1;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
