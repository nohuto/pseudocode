/*
 * XREFs of ??$_Uninit_move@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@U1234@@std@@YAPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004B938
 * Callers:
 *     ?_Reallocate@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004B77C (-_Reallocate@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USess.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninit_move<Microsoft::Diagnostics::CUserManager::SessionInformation *,Microsoft::Diagnostics::CUserManager::SessionInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::SessionInformation>,Microsoft::Diagnostics::CUserManager::SessionInformation>(
        _QWORD *a1,
        _QWORD *a2,
        _DWORD *a3)
{
  _DWORD *i; // rbx
  _QWORD *v5; // r9
  _QWORD *v6; // rcx
  _DWORD *v7; // [rsp+50h] [rbp+18h]
  _DWORD *v8; // [rsp+58h] [rbp+20h]

  v7 = a3;
  v8 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v5 = a3 + 6;
      v6 = a1 + 3;
      do
      {
        if ( a3 )
        {
          *a3 = *((_DWORD *)v6 - 6);
          *(v5 - 2) = 0LL;
          *(v5 - 1) = 0LL;
          *v5 = 0LL;
          *(v5 - 2) = *(v6 - 2);
          *(v5 - 1) = *(v6 - 1);
          *v5 = *v6;
          *(v6 - 2) = 0LL;
          *(v6 - 1) = 0LL;
          *v6 = 0LL;
        }
        a3 += 8;
        v7 = a3;
        v5 += 4;
        v6 += 4;
      }
      while ( v6 - 3 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = v8; i != v7; i += 8 )
      std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(i + 2);
    throw;
  }
  return a3;
}
