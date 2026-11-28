/*
 * XREFs of ??$_Buynode@AEBQEAUHWND__@@@?$_List_buy@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAPEAU?$_List_node@PEAUHWND__@@PEAX@1@PEAU21@0AEBQEAUHWND__@@@Z @ 0x1801A70F8
 * Callers:
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1801A6D80 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAUHWND__@@PEAX@2@PEAU32@0@Z @ 0x18019C160 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std.c)
 */

_QWORD *__fastcall std::_List_buy<HWND__ *>::_Buynode<HWND__ * const &>(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *result; // rax

  result = std::_List_alloc<0,std::_List_base_types<HWND__ *>>::_Buynode0(a1, a2, a3);
  try
  {
    if ( result != (_QWORD *)-16LL )
      result[2] = *a4;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
