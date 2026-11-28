/*
 * XREFs of ??1?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA@XZ @ 0x18007C728
 * Callers:
 *     _Microsoft::Diagnostics::TpSerialWork::TpSerialWork_::_1_::dtor$1 @ 0x18007C631 (_Microsoft--Diagnostics--TpSerialWork--TpSerialWork_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TpSerialWork::_TpSerialWork_::_1_::dtor$1 @ 0x18007CD5F (_Microsoft--Diagnostics--TpSerialWork--_TpSerialWork_--_1_--dtor$1.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@2@@Z @ 0x18006AF40 (-_Freenode@-$_List_buy@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std@.c)
 */

void __fastcall std::list<std::function<void (void)>>::~list<std::function<void (void)>>(char **a1)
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
      std::_List_buy<std::function<void (void)>>::_Freenode((__int64)a1, v2);
      v2 = v3;
    }
    while ( v3 != *a1 );
  }
  std::_Deallocate(*a1, 1uLL, 0x50uLL);
}
