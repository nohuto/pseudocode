/*
 * XREFs of ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180010120
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18000FF90 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18000A1F0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-_ea_18000A1F0.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        bond::TypeDef **a1,
        __int64 a2)
{
  bond::TypeDef **v3; // rbx
  bond::TypeDef *v4; // rdi
  bond::TypeDef **i; // rbx
  bond::TypeDef **v6; // [rsp+60h] [rbp+8h]

  v6 = a1;
  v3 = a1;
  try
  {
    while ( a2 )
    {
      if ( v3 )
      {
        v3[3] = (bond::TypeDef *)15;
        v3[2] = 0LL;
        *(_BYTE *)v3 = 0;
        v3[7] = (bond::TypeDef *)15;
        v3[6] = 0LL;
        *((_BYTE *)v3 + 32) = 0;
        v3[8] = 0LL;
        v3[9] = 0LL;
        v3[8] = (bond::TypeDef *)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode();
        *((_DWORD *)v3 + 20) = 0;
        v3[11] = 0LL;
        v3[12] = 0LL;
        v3[13] = 0LL;
        v3[17] = (bond::TypeDef *)15;
        v3[16] = 0LL;
        *((_BYTE *)v3 + 112) = 0;
        v3[21] = (bond::TypeDef *)7;
        v3[20] = 0LL;
        *((_WORD *)v3 + 72) = 0;
        *((_BYTE *)v3 + 176) = 0;
        v3[24] = 0LL;
        v3[25] = 0LL;
        v3[26] = 0LL;
        v3[27] = 0LL;
      }
      --a2;
      v3 += 28;
      v6 = v3;
    }
  }
  catch ( ... )
  {
    for ( i = a1; i != v6; i += 28 )
    {
      std::vector<bond::FieldDef>::_Tidy(i + 25);
      v4 = i[24];
      if ( v4 )
      {
        bond::TypeDef::~TypeDef(i[24]);
        operator delete(v4);
        i[24] = 0LL;
      }
      bond::Metadata::~Metadata((bond::Metadata *)i);
    }
    throw;
  }
}
