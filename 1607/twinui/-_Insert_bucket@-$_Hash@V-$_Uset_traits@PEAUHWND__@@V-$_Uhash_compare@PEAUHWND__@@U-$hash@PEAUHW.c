/*
 * XREFs of ?_Insert_bucket@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@2@0_K@Z @ 0x1801A6CF0
 * Callers:
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1801A6D80 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     ??$_Insert@AEBQEAUHWND__@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1804B1BF0 (--$_Insert@AEBQEAUHWND__@@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@P.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert_bucket(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // r9
  _QWORD *result; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rdx

  v4 = a1[2];
  v5 = 2 * a4;
  result = *(_QWORD **)(v4 + 8 * v5);
  if ( result == (_QWORD *)*a1 )
  {
    *(_QWORD *)(v4 + 8 * v5) = a2;
    result = a2;
    *(_QWORD *)(a1[2] + 8 * v5 + 8) = a2;
  }
  else if ( result == a3 )
  {
    *(_QWORD *)(v4 + 8 * v5) = a2;
  }
  else
  {
    result = *(_QWORD **)(v4 + 8 * v5 + 8);
    v8 = (_QWORD *)*result;
    *(_QWORD *)(v4 + 8 * v5 + 8) = *result;
    if ( v8 != a2 )
    {
      v9 = a1[2];
      result = *(_QWORD **)(v9 + 8 * v5 + 8);
      *(_QWORD *)(v9 + 8 * v5 + 8) = result[1];
    }
  }
  return result;
}
