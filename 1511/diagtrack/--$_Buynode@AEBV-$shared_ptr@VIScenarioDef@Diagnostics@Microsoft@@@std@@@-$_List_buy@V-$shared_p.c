/*
 * XREFs of ??$_Buynode@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x180063814
 * Callers:
 *     ?push_back@?$list@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@@Z @ 0x1800637B4 (-push_back@-$list@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x18001F1C0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$shared_ptr@VIScenarioDef@Diagnostics@Microso.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  _QWORD *v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rsi
  _QWORD *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // r14
  std::_Ref_count_base *v11; // rcx
  void *v13; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>>::_Buynode0(
         a1,
         a2,
         a3);
  v7 = v5;
  v13 = v5;
  try
  {
    v8 = v5 + 2;
    if ( v5 != (_QWORD *)-16LL )
    {
      *v8 = 0LL;
      v5[3] = 0LL;
      v9 = a4[1];
      v10 = *a4;
      if ( v9 )
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      v11 = (std::_Ref_count_base *)v5[3];
      if ( v11 )
        std::_Ref_count_base::_Decref(v11, v6);
      v8[1] = v9;
      *v8 = v10;
    }
  }
  catch ( ... )
  {
    operator delete(v13);
    throw;
  }
  return v7;
}
