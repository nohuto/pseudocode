/*
 * XREFs of ?_Construct_n@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAX_KPEBU_GUID@@@Z @ 0x180181270
 * Callers:
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x180180510 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_fill_n@PEAU_GUID@@_KU1@V?$allocator@U_GUID@@@std@@U1@@std@@YAXPEAU_GUID@@_KPEBU1@AEAU?$_Wrap_alloc@V?$allocator@U_GUID@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18017F63C (--$_Uninit_fill_n@PEAU_GUID@@_KU1@V-$allocator@U_GUID@@@std@@U1@@std@@YAXPEAU_GUID@@_KPEBU1@AEAU.c)
 */

void __fastcall std::vector<_GUID>::_Construct_n(_QWORD *a1, unsigned __int64 a2, _OWORD *a3)
{
  __int64 v6; // rsi
  _OWORD *v7; // rax
  _OWORD *v8; // rsi

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = a2;
    v7 = operator new(16 * a2);
    if ( !v7 )
      std::_Xbad_alloc();
    *a1 = v7;
    a1[1] = v7;
    v8 = &v7[v6];
    a1[2] = v8;
    try
    {
      std::_Uninit_fill_n<_GUID *,unsigned __int64,_GUID,std::allocator<_GUID>,_GUID>(v7, a2, a3);
      a1[1] = v8;
    }
    catch ( ... )
    {
      std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)a1);
      throw;
    }
  }
}
