/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@V32@@Z @ 0x1804B2F6C
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18010B920 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x18010D584 (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     _std::_Hash_std::_Uset_traits_HWND_______ptr64_std::_Uhash_compare_HWND_______ptr64_std::hash_HWND_______ptr64__std::equal_to_HWND_______ptr64____std::allocator_HWND_______ptr64__0___::_Insert_HWND_______ptr64_const_&___ptr64_std::_Nil__::_1_::catch$0 @ 0x1801FD20A (_std--_Hash_std--_Uset_traits_HWND_______ptr64_std--_Uhash_compare_HWND_______ptr64_ea_1801FD20A.c)
 *     _std::_Hash_std::_Uset_traits_HWND_______ptr64_std::_Uhash_compare_HWND_______ptr64_std::hash_HWND_______ptr64__std::equal_to_HWND_______ptr64____std::allocator_HWND_______ptr64__0___::_Insert_HWND_______ptr64_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_HWND_______ptr64____std::_Iterator_base0____::_1_::catch$0 @ 0x1804B1D24 (_std--_Hash_std--_Uset_traits_HWND_______ptr64_std--_Uhash_compare_HWND_______ptr64_ea_1804B1D24.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x1801A6CB0 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 *     ?erase@?$list@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x1805A9240 (-erase@-$list@U-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v4; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // rcx
  _QWORD *result; // rax
  char v10; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+40h] [rbp+18h]

  v11 = (_QWORD *)a3;
  v4 = (_QWORD *)a3;
  v6 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         (__int64)a1,
         (const unsigned __int8 *)(a3 + 16));
  v7 = a1[2];
  if ( *(_QWORD **)(v7 + 16 * v6 + 8) == v4 )
  {
    if ( *(_QWORD **)(v7 + 16 * v6) == v4 )
    {
      *(_QWORD *)(v7 + 16 * v6) = *a1;
      *(_QWORD *)(a1[2] + 16 * v6 + 8) = *a1;
    }
    else
    {
      *(_QWORD *)(v7 + 16 * v6 + 8) = v4[1];
    }
    goto LABEL_7;
  }
  if ( *(_QWORD **)(v7 + 16 * v6) == v4 )
  {
    *(_QWORD *)(v7 + 16 * v6) = *v4;
LABEL_7:
    v4 = v11;
  }
  v8 = *(_QWORD *)std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::erase(
                    a1,
                    &v10,
                    v4);
  result = a2;
  *a2 = v8;
  return result;
}
