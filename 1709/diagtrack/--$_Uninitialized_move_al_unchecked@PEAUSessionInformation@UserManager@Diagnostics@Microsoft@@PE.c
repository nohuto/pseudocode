/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18006EA28
 * Callers:
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18006EBB0 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::UserManager::SessionInformation *,Microsoft::Diagnostics::UserManager::SessionInformation *,std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>(
        _QWORD *a1,
        _QWORD *a2,
        _DWORD *a3)
{
  _QWORD *v3; // r9
  _QWORD *v4; // rcx
  __int64 v6; // [rsp+50h] [rbp+18h]
  __int64 v7; // [rsp+58h] [rbp+20h]

  v6 = (__int64)a3;
  v7 = (__int64)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a3 + 6;
      v4 = a1 + 3;
      do
      {
        if ( a3 )
        {
          *a3 = *((_DWORD *)v4 - 6);
          *(v3 - 2) = 0LL;
          *(v3 - 1) = 0LL;
          *v3 = 0LL;
          *(v3 - 2) = *(v4 - 2);
          *(v3 - 1) = *(v4 - 1);
          *v3 = *v4;
          *(v4 - 2) = 0LL;
          *(v4 - 1) = 0LL;
          *v4 = 0LL;
        }
        a3 += 8;
        v6 = (__int64)a3;
        v3 += 4;
        v4 += 4;
      }
      while ( v4 - 3 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>,Microsoft::Diagnostics::UserManager::SessionInformation *>(
      v7,
      v6);
    throw;
  }
  return a3;
}
