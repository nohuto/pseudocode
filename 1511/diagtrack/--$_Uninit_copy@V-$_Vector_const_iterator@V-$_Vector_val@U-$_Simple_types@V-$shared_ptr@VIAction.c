/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@2@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800CCF4C
 * Callers:
 *     ??0?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800CCFF8 (--0-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VIAct.c)
 * Callees:
 *     ??0?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18002231C (--0-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

std::_Ref_count_base **__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<Microsoft::Diagnostics::IAction>>>>,std::shared_ptr<Microsoft::Diagnostics::IAction> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IAction>>>(
        __int64 *a1,
        __int64 *a2,
        std::_Ref_count_base **a3)
{
  std::_Ref_count_base **v3; // rbx
  std::_Ref_count_base **v5; // rbx
  _QWORD *v6; // rdx
  _QWORD v7[7]; // [rsp+0h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+40h] [rbp+8h]
  __int64 *v9; // [rsp+48h] [rbp+10h]
  std::_Ref_count_base **v10; // [rsp+50h] [rbp+18h]

  v10 = a3;
  v9 = a2;
  v8 = a1;
  v7[4] = -2LL;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
      {
        std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>::shared_ptr<Microsoft::Diagnostics::CETWTrigger>(v3, a1);
        a2 = v9;
        a1 = v8;
      }
      v3 += 2;
      v10 = v3;
      a1 += 2;
      v8 = a1;
    }
  }
  catch ( ... )
  {
    v6 = v7;
    if ( a3 != v10 )
    {
      v5 = a3 + 1;
      do
      {
        if ( *v5 )
          std::_Ref_count_base::_Decref(*v5, (__int64)v6);
        v5 += 2;
      }
      while ( v5 - 1 != v10 );
    }
    throw;
  }
  return v3;
}
