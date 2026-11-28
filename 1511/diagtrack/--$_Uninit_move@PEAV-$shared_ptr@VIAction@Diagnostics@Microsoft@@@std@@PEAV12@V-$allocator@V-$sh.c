/*
 * XREFs of ??$_Uninit_move@PEAV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180073988
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800738D0 (-_Reallocate@-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 * Callees:
 *     <none>
 */

std::_Ref_count_base **__fastcall std::_Uninit_move<std::shared_ptr<Microsoft::Diagnostics::IAction> *,std::shared_ptr<Microsoft::Diagnostics::IAction> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IAction>>,std::shared_ptr<Microsoft::Diagnostics::IAction>>(
        std::_Ref_count_base **a1,
        std::_Ref_count_base **a2,
        std::_Ref_count_base **a3)
{
  std::_Ref_count_base **v3; // r9
  std::_Ref_count_base **v5; // rbx
  _QWORD *v6; // rdx
  std::_Ref_count_base *v7; // rcx
  _QWORD v8[7]; // [rsp+0h] [rbp-38h] BYREF
  std::_Ref_count_base **v9; // [rsp+50h] [rbp+18h]
  std::_Ref_count_base **v10; // [rsp+58h] [rbp+20h]

  v9 = a3;
  v8[4] = -2LL;
  v3 = a1;
  v10 = a3;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( a3 )
        {
          *a3 = 0LL;
          a3[1] = 0LL;
          if ( a3 != v3 )
          {
            a3[1] = v3[1];
            v3[1] = 0LL;
            v7 = *a3;
            *a3 = *v3;
            *v3 = v7;
          }
        }
        a3 += 2;
        v9 = a3;
        v3 += 2;
      }
      while ( v3 != a2 );
    }
  }
  catch ( ... )
  {
    v6 = v8;
    if ( v10 != v9 )
    {
      v5 = v10 + 1;
      do
      {
        if ( *v5 )
          std::_Ref_count_base::_Decref(*v5, (__int64)v6);
        v5 += 2;
      }
      while ( v5 - 1 != v9 );
    }
    throw;
  }
  return a3;
}
