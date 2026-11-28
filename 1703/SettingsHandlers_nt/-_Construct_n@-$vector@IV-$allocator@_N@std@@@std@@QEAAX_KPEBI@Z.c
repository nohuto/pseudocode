/*
 * XREFs of ?_Construct_n@?$vector@IV?$allocator@_N@std@@@std@@QEAAX_KPEBI@Z @ 0x1800EAC8C
 * Callers:
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x1800E0CF4 (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 * Callees:
 *     ?_Buy@?$vector@HV?$allocator@H@std@@@std@@IEAA_N_K@Z @ 0x1800A63FC (-_Buy@-$vector@HV-$allocator@H@std@@@std@@IEAA_N_K@Z.c)
 */

char __fastcall std::vector<unsigned int>::_Construct_n(_QWORD *a1, unsigned __int64 a2, _DWORD *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // r8
  unsigned __int64 v8; // rcx
  _DWORD *i; // rdx

  LOBYTE(v6) = std::vector<int>::_Buy(a1, a2);
  if ( (_BYTE)v6 )
  {
    try
    {
      v7 = (_DWORD *)*a1;
      v8 = a2;
      for ( i = (_DWORD *)*a1; v8; --v8 )
        *i++ = *a3;
      v6 = &v7[a2];
      a1[1] = v6;
    }
    catch ( ... )
    {
      std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)a1);
      throw;
    }
  }
  return (char)v6;
}
