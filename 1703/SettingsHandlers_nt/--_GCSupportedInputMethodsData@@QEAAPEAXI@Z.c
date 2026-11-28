/*
 * XREFs of ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180164F74
 * Callers:
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x18001A1D0 (--1CInputMethodsData@@UEAA@XZ.c)
 *     ??1?$CAutoMemPtr@VCSupportedInputMethodsData@@@@QEAA@XZ @ 0x180164E10 (--1-$CAutoMemPtr@VCSupportedInputMethodsData@@@@QEAA@XZ.c)
 *     ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x180164E30 (--_GCInputMethodsData@@UEAAPEAXI@Z.c)
 *     ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x180165340 (-OnSingletonDeinit@CInputMethodsData@@MEAAXXZ.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x180165468 (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1801656D8 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001A770 (--1-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800FCE7C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

// Hidden C++ exception states: #wind=3
CSupportedInputMethodsData *__fastcall CSupportedInputMethodsData::`scalar deleting destructor'(
        CSupportedInputMethodsData *this)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)*((_QWORD *)this + 69);
  if ( v2 )
    FreeLibrary(v2);
  std::vector<std::wstring const>::_Tidy((__int64)this + 584);
  std::vector<std::wstring const>::_Tidy((__int64)this + 560);
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)this + 512);
  operator delete(this);
  return this;
}
