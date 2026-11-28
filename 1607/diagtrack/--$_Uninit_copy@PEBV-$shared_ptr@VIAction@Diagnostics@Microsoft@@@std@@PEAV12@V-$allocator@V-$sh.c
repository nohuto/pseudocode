/*
 * XREFs of ??$_Uninit_copy@PEBV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@0@PEBV10@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800DA080
 * Callers:
 *     ??0?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800DA130 (--0-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VIAct.c)
 * Callees:
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

std::_Ref_count_base **__fastcall std::_Uninit_copy<std::shared_ptr<Microsoft::Diagnostics::IAction> const *,std::shared_ptr<Microsoft::Diagnostics::IAction> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IAction>>>(
        __int64 *a1,
        __int64 *a2,
        std::_Ref_count_base **a3)
{
  std::_Ref_count_base **v3; // rbx
  __int64 *v5; // rdi
  std::_Ref_count_base **v7; // rbx
  std::_Ref_count_base **v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(v3, v5);
        v3 += 2;
        v8 = v3;
        v5 += 2;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    if ( a3 != v8 )
    {
      v7 = a3 + 1;
      do
      {
        if ( *v7 )
          std::_Ref_count_base::_Decref(*v7);
        v7 += 2;
      }
      while ( v7 - 1 != v8 );
    }
    throw;
  }
  return v3;
}
