/*
 * XREFs of ??1UDPEngine@CHX_MTF_DS@@UEAA@XZ @ 0x18013229C
 * Callers:
 *     ??_GUDPEngine@CHX_MTF_DS@@UEAAPEAXI@Z @ 0x180135080 (--_GUDPEngine@CHX_MTF_DS@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@@Z@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@@Z@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@@Z@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@@Z@2@@std@@@std@@@std@@@2@0@Z @ 0x180160D34 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180160D34.c)
 */

void __fastcall CHX_MTF_DS::UDPEngine::~UDPEngine(void **this)
{
  char *v2; // rbx
  char *v3; // rsi
  std::_Ref_count_base *v4; // rcx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  *this = &CHX_MTF_DS::UDPEngine::`vftable';
  std::wstring::_Tidy(this + 11, 1, 0LL);
  std::wstring::_Tidy(this + 7, 1, 0LL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::function<std::wstring (_SYSTEMTIME *)>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::function<std::wstring (_SYSTEMTIME *)>>>,0>>::erase(
    this + 4,
    &v5,
    *(_QWORD *)this[4],
    this[4]);
  operator delete(this[4]);
  v2 = (char *)this[1];
  if ( v2 )
  {
    v3 = (char *)this[2];
    while ( v2 != v3 )
    {
      v4 = (std::_Ref_count_base *)*((_QWORD *)v2 + 1);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v2 += 16;
    }
    operator delete(this[1]);
    this[1] = 0LL;
    this[2] = 0LL;
    this[3] = 0LL;
  }
}
