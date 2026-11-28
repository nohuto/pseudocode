/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180071A24
 * Callers:
 *     ??$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x1800715E0 (--$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::CUserManager::SessionInformation *,Microsoft::Diagnostics::CUserManager::SessionInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::SessionInformation>>(
        _QWORD *a1,
        _QWORD *a2,
        _DWORD *a3)
{
  _QWORD *v4; // r9
  _QWORD *v5; // rcx
  _DWORD *v6; // [rsp+50h] [rbp+18h]
  _DWORD *v7; // [rsp+58h] [rbp+20h]

  v6 = a3;
  v7 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v4 = a3 + 6;
      v5 = a1 + 3;
      do
      {
        if ( a3 )
        {
          *a3 = *((_DWORD *)v5 - 6);
          *(v4 - 2) = 0LL;
          *(v4 - 1) = 0LL;
          *v4 = 0LL;
          *(v4 - 2) = *(v5 - 2);
          *(v4 - 1) = *(v5 - 1);
          *v4 = *v5;
          *(v5 - 2) = 0LL;
          *(v5 - 1) = 0LL;
          *v5 = 0LL;
        }
        a3 += 8;
        v6 = a3;
        v4 += 4;
        v5 += 4;
      }
      while ( v5 - 3 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CUserManager::SessionInformation>,Microsoft::Diagnostics::CUserManager::SessionInformation *>(
      v7,
      v6);
    throw;
  }
  return a3;
}
