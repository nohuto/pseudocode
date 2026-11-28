/*
 * XREFs of ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1801A6D80
 * Callers:
 *     _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x1801090A0 (_lambda_751341b423e19cb2620ad3677ac2d76b_--operator().c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18010CB38 (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_6e78acd6cdb03808e36747500fc72462_::operator() @ 0x1804B22AC (_lambda_6e78acd6cdb03808e36747500fc72462_--operator().c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x1801A6CB0 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 *     ?_Insert_bucket@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@2@0_K@Z @ 0x1801A6CF0 (-_Insert_bucket@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHW.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1801A6D28 (-_Check_size@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ?_End@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1801A6EB0 (-_End@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@std.c)
 *     ??$_Buynode@AEBQEAUHWND__@@@?$_List_buy@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAPEAU?$_List_node@PEAUHWND__@@PEAX@1@PEAU21@0AEBQEAUHWND__@@@Z @ 0x1801A70F8 (--$_Buynode@AEBQEAUHWND__@@@-$_List_buy@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAPEA.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
        __int64 **a1,
        __int64 a2,
        const unsigned __int8 *a3)
{
  unsigned __int64 v6; // r12
  _QWORD *v7; // rbx
  __int64 *v8; // rcx
  __int64 v9; // r15
  __int64 v10; // rdx
  __int64 *v11; // rax
  __int64 v12; // rdi
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _BYTE v16[40]; // [rsp+30h] [rbp-28h] BYREF

  v6 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         (__int64)a1,
         a3);
  v7 = *(_QWORD **)std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_End(
                     a1,
                     v16,
                     v6);
  v8 = a1[2];
  while ( v7 != (_QWORD *)v8[2 * v6] )
  {
    v7 = (_QWORD *)v7[1];
    if ( *(_QWORD *)a3 == v7[2] )
    {
      *(_QWORD *)a2 = v7;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v9 = **a1;
  v10 = std::_List_buy<HWND__ *>::_Buynode<HWND__ * const &>(v8, v9, *(_QWORD *)(v9 + 8), a3);
  v11 = a1[1];
  if ( v11 == (__int64 *)0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  a1[1] = (__int64 *)((char *)v11 + 1);
  *(_QWORD *)(v9 + 8) = v10;
  **(_QWORD **)(v10 + 8) = v10;
  v12 = **a1;
  v13 = *(_QWORD **)v12;
  if ( v7 != *(_QWORD **)v12 )
  {
    **(_QWORD **)(v12 + 8) = v13;
    *(_QWORD *)v13[1] = v7;
    *(_QWORD *)v7[1] = v12;
    v14 = v7[1];
    v7[1] = v13[1];
    v13[1] = *(_QWORD *)(v12 + 8);
    *(_QWORD *)(v12 + 8) = v14;
  }
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert_bucket(
    a1,
    (_QWORD *)v12,
    v7,
    v6);
  try
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Check_size((__int64)a1);
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
      a1,
      v16,
      v12);
    throw;
  }
  *(_QWORD *)a2 = v12;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
