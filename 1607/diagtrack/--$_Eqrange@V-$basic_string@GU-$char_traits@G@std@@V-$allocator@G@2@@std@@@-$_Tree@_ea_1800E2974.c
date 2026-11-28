/*
 * XREFs of ??$_Eqrange@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@V12@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800E2974
 * Callers:
 *     ?count@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800E5ECC (-count@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18002D840 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::_Eqrange<std::wstring>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 **v6; // rbp
  __int64 *v7; // rbx
  __int64 **v8; // rdi
  _WORD *v9; // rsi
  _WORD *v10; // r9
  __int64 *v11; // rbx
  _WORD *v12; // r9

  v6 = (__int64 **)*a1;
  v7 = *(__int64 **)(*a1 + 8);
  v8 = (__int64 **)*a1;
  while ( !*((_BYTE *)v7 + 25) )
  {
    v9 = v7 + 4;
    if ( a3[3] < 8uLL )
      v10 = a3;
    else
      v10 = (_WORD *)*a3;
    if ( (int)std::wstring::compare((__int64)(v7 + 4), (__int64)a2, v7[6], v10, a3[2]) >= 0 )
    {
      if ( *((_BYTE *)v8 + 25) )
      {
        if ( (unsigned __int64)v7[7] >= 8 )
          v9 = *(_WORD **)v9;
        if ( (int)std::wstring::compare((__int64)a3, (__int64)a2, a3[2], v9, v7[6]) < 0 )
          v8 = (__int64 **)v7;
      }
      v6 = (__int64 **)v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( *((_BYTE *)v8 + 25) )
    v11 = *(__int64 **)(*a1 + 8);
  else
    v11 = *v8;
  while ( !*((_BYTE *)v11 + 25) )
  {
    v12 = v11 + 4;
    if ( (unsigned __int64)v11[7] >= 8 )
      v12 = *(_WORD **)v12;
    if ( (int)std::wstring::compare((__int64)a3, (__int64)a2, a3[2], v12, v11[6]) >= 0 )
    {
      v11 = (__int64 *)v11[2];
    }
    else
    {
      v8 = (__int64 **)v11;
      v11 = (__int64 *)*v11;
    }
  }
  *a2 = v6;
  a2[1] = v8;
  return a2;
}
