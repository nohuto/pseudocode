/*
 * XREFs of ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180015020
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180014E90 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18000A8E0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-_ea_18000A8E0.c)
 */

// Hidden C++ exception states: #wind=15
_QWORD *__fastcall std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        bond::TypeDef **a1,
        __int64 a2)
{
  _QWORD *result; // rax
  bond::TypeDef **v4; // rdi
  _BYTE *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  bond::TypeDef *v8; // rdi
  bond::TypeDef **i; // rbx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF
  bond::TypeDef **v11; // [rsp+70h] [rbp+8h]

  result = &retaddr;
  v11 = a1;
  v4 = a1;
  try
  {
    while ( a2 )
    {
      if ( v4 )
      {
        v4[2] = 0LL;
        v4[3] = 0LL;
        v4[3] = (bond::TypeDef *)15;
        v4[2] = 0LL;
        if ( (unsigned __int64)v4[3] >= 0x10 )
          v5 = *v4;
        else
          v5 = v4;
        *v5 = 0;
        v6 = v4 + 4;
        v4[6] = 0LL;
        v4[7] = 0LL;
        v4[7] = (bond::TypeDef *)15;
        v4[6] = 0LL;
        if ( (unsigned __int64)v4[7] >= 0x10 )
          v6 = (_QWORD *)*v6;
        *(_BYTE *)v6 = 0;
        v4[8] = 0LL;
        v4[9] = 0LL;
        v4[8] = (bond::TypeDef *)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode();
        *((_DWORD *)v4 + 20) = 0;
        v4[11] = 0LL;
        v4[12] = 0LL;
        v4[13] = 0LL;
        v7 = v4 + 14;
        v4[16] = 0LL;
        v4[17] = 0LL;
        v4[17] = (bond::TypeDef *)15;
        v4[16] = 0LL;
        if ( (unsigned __int64)v4[17] >= 0x10 )
          v7 = (_QWORD *)*v7;
        *(_BYTE *)v7 = 0;
        result = v4 + 18;
        v4[20] = 0LL;
        v4[21] = 0LL;
        v4[21] = (bond::TypeDef *)7;
        v4[20] = 0LL;
        if ( (unsigned __int64)v4[21] >= 8 )
          result = (_QWORD *)*result;
        *(_WORD *)result = 0;
        *((_BYTE *)v4 + 176) = 0;
        v4[24] = 0LL;
        v4[25] = 0LL;
        v4[26] = 0LL;
        v4[27] = 0LL;
      }
      --a2;
      v4 += 28;
      v11 = v4;
    }
  }
  catch ( ... )
  {
    for ( i = a1; i != v11; i += 28 )
    {
      std::vector<bond::FieldDef>::_Tidy(i + 25);
      v8 = i[24];
      if ( v8 )
      {
        bond::TypeDef::~TypeDef(i[24]);
        operator delete(v8);
        i[24] = 0LL;
      }
      bond::Metadata::~Metadata((bond::Metadata *)i);
    }
    throw;
  }
  return result;
}
