/*
 * XREFs of ??$_Uninit_move@PEAUItem@AgileRegistrationList@@PEAU12@V?$allocator@UItem@AgileRegistrationList@@@std@@U12@@std@@YAPEAUItem@AgileRegistrationList@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UItem@AgileRegistrationList@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180177858
 * Callers:
 *     ?_Reallocate@?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@IEAAX_K@Z @ 0x180177774 (-_Reallocate@-$vector@UItem@AgileRegistrationList@@V-$allocator@UItem@AgileRegistrationList@@@st.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<AgileRegistrationList::Item *,AgileRegistrationList::Item *,std::allocator<AgileRegistrationList::Item>,AgileRegistrationList::Item>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 i; // rbx
  __int64 v6; // [rsp+50h] [rbp+18h]
  __int64 v7; // [rsp+58h] [rbp+20h]

  v6 = a3;
  v7 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *(_DWORD *)a3 = *(_DWORD *)a1;
        v3 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)(a3 + 8) = v3;
      }
      a3 += 16LL;
      v6 = a3;
      a1 += 16LL;
    }
  }
  catch ( ... )
  {
    for ( i = v7; i != v6; i += 16LL )
      wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(i + 8);
    throw;
  }
  return a3;
}
