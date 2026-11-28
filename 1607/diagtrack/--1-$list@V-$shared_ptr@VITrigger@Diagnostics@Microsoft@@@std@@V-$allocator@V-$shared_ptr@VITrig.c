/*
 * XREFs of ??1?$list@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18008F440
 * Callers:
 *     _std::_Hash_std::_Uset_traits_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::_Uhash_compare_std::shared_ptr_Microsoft::Diagnostics::ITrigger__Microsoft::Diagnostics::TriggerHash_Microsoft::Diagnostics::TriggerPred__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger____0___::_Hash_std::_Uset_traits_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::_Uhash_compare_std::shared_ptr_Microsoft::Diagnostics::ITrigger__Microsoft::Diagnostics::TriggerHash_Microsoft::Diagnostics::TriggerPred__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger____0____::_1_::dtor$0 @ 0x1800575B0 (_std--_Hash_std--_Uset_traits_std--shared_ptr_Microsoft--Diagnostics--ITrigger__std_ea_1800575B0.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180092420 (-_Freenode@-$_List_buy@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

void __fastcall std::list<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::~list<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>(
        char **a1)
{
  char *v2; // rdx
  char *v3; // rbx

  v2 = *(char **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v2 != *a1 )
  {
    do
    {
      v3 = *(char **)v2;
      std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Freenode();
      v2 = v3;
    }
    while ( v3 != *a1 );
  }
  std::_Deallocate(*a1, 1uLL, 0x20uLL);
}
