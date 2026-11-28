/*
 * XREFs of ??4?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800C83E4
 * Callers:
 *     ??$_Rotate@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@_JU1234@@std@@YAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@00PEA_J0@Z @ 0x1800C7B88 (--$_Rotate@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@_JU1234@@std@@YAXPEAUSessi.c)
 * Callees:
 *     ??$_Copy_impl@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@@std@@YAPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00@Z @ 0x1800C7B48 (--$_Copy_impl@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@@std@@YAPEAUUserI.c)
 *     ??$_Uninit_move@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@U1234@@std@@YAPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800C7DD4 (--$_Uninit_move@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V-$allocator@UU.c)
 *     ?_Buy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAA_N_K@Z @ 0x1800C8C88 (-_Buy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::operator=(
        __int64 a1,
        unsigned __int64 *a2)
{
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  _QWORD *v7; // rcx
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // r11

  if ( (unsigned __int64 *)a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( v4 == v5 )
    {
      *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    }
    else
    {
      v6 = (__int64)(v5 - v4) >> 3;
      v7 = *(_QWORD **)a1;
      v8 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v7) >> 3;
      if ( v6 > v8 )
      {
        if ( v6 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v7) >> 3 )
        {
          if ( v7 )
            operator delete(v7);
          if ( (unsigned __int8)std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Buy(
                                  a1,
                                  (__int64)(a2[1] - *a2) >> 3) )
          {
            try
            {
              *(_QWORD *)(a1 + 8) = std::_Uninit_move<Microsoft::Diagnostics::CUserManager::UserInformation *,Microsoft::Diagnostics::CUserManager::UserInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>,Microsoft::Diagnostics::CUserManager::UserInformation>(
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
        }
        else
        {
          std::_Copy_impl<Microsoft::Diagnostics::CUserManager::UserInformation *,Microsoft::Diagnostics::CUserManager::UserInformation *>(
            v4,
            v4 + 8 * v8,
            v7);
          *(_QWORD *)(a1 + 8) = std::_Uninit_move<Microsoft::Diagnostics::CUserManager::UserInformation *,Microsoft::Diagnostics::CUserManager::UserInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>,Microsoft::Diagnostics::CUserManager::UserInformation>(
                                  v9,
                                  a2[1],
                                  *(_QWORD **)(a1 + 8));
        }
      }
      else
      {
        std::_Copy_impl<Microsoft::Diagnostics::CUserManager::UserInformation *,Microsoft::Diagnostics::CUserManager::UserInformation *>(
          v4,
          v5,
          v7);
        *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 8 * ((__int64)(a2[1] - *a2) >> 3);
      }
    }
  }
  return a1;
}
