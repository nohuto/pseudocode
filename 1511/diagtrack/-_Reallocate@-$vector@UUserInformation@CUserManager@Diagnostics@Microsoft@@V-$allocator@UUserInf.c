/*
 * XREFs of ?_Reallocate@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800C8DE0
 * Callers:
 *     ?_Reserve@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800C8F30 (-_Reserve@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInform.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??$_Uninit_move@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@U1234@@std@@YAPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800C7DD4 (--$_Uninit_move@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V-$allocator@UU.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Reallocate(
        unsigned __int64 *a1,
        unsigned __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  _QWORD *result; // rax
  void *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = operator new(8 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Microsoft::Diagnostics::CUserManager::UserInformation *,Microsoft::Diagnostics::CUserManager::UserInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>,Microsoft::Diagnostics::CUserManager::UserInformation>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,unsigned char>>::_Freenode0(v5, v8);
    throw;
  }
  v6 = (__int64)(a1[1] - *a1) >> 3;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = (unsigned __int64)&v4[a2];
  result = &v4[v6];
  a1[1] = (unsigned __int64)result;
  *a1 = (unsigned __int64)v4;
  return result;
}
