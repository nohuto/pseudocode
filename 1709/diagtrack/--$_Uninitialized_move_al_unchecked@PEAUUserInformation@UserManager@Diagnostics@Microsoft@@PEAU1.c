/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18006EAD4
 * Callers:
 *     ??$emplace_back@AEA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_K$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV21@@Z @ 0x18006EF00 (--$emplace_back@AEA_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV12@@-$vec.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::UserManager::UserInformation *,Microsoft::Diagnostics::UserManager::UserInformation *,std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // r9
  __int64 v4; // rcx
  __int64 v6; // [rsp+50h] [rbp+18h]
  __int64 v7; // [rsp+58h] [rbp+20h]

  v6 = (__int64)a3;
  v7 = (__int64)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a3 + 4;
      v4 = a1 + 32;
      do
      {
        if ( a3 )
        {
          *a3 = *(_QWORD *)(v4 - 32);
          *(v3 - 1) = 0LL;
          *v3 = 0LL;
          *(_OWORD *)(v3 - 3) = *(_OWORD *)(v4 - 24);
          *(_OWORD *)(v3 - 1) = *(_OWORD *)(v4 - 8);
          *(_QWORD *)(v4 - 8) = 0LL;
          *(_QWORD *)v4 = 7LL;
          *(_WORD *)(v4 - 24) = 0;
          v3[3] = 0LL;
          v3[4] = 0LL;
          *(_OWORD *)(v3 + 1) = *(_OWORD *)(v4 + 8);
          *(_OWORD *)(v3 + 3) = *(_OWORD *)(v4 + 24);
          *(_QWORD *)(v4 + 24) = 0LL;
          *(_QWORD *)(v4 + 32) = 7LL;
          *(_WORD *)(v4 + 8) = 0;
          *((_DWORD *)v3 + 10) = *(_DWORD *)(v4 + 40);
        }
        a3 += 10;
        v6 = (__int64)a3;
        v3 += 10;
        v4 += 80LL;
      }
      while ( v4 - 32 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>,Microsoft::Diagnostics::UserManager::UserInformation *>(
      v7,
      v6);
    throw;
  }
  return a3;
}
