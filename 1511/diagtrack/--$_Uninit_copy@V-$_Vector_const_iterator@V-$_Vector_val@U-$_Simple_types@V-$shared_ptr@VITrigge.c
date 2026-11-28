/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18006010C
 * Callers:
 *     ??0?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180060058 (--0-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VITr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 i; // rbx
  _QWORD *v8; // [rsp+50h] [rbp+8h]
  __int64 v10; // [rsp+60h] [rbp+18h]

  v10 = a3;
  v8 = a1;
  v3 = a3;
  try
  {
    while ( a1 != (_QWORD *)a2 )
    {
      if ( v3 )
      {
        *(_QWORD *)v3 = 0LL;
        *(_QWORD *)(v3 + 8) = 0LL;
        v4 = a1[1];
        v5 = *a1;
        if ( v4 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
          a1 = v8;
        }
        if ( *(_QWORD *)(v3 + 8) )
        {
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(v3 + 8), a2);
          a1 = v8;
        }
        *(_QWORD *)(v3 + 8) = v4;
        *(_QWORD *)v3 = v5;
      }
      v3 += 16LL;
      v10 = v3;
      a1 += 2;
      v8 = a1;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v10; i += 16LL )
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::`scalar deleting destructor'(i);
    throw;
  }
  return v3;
}
