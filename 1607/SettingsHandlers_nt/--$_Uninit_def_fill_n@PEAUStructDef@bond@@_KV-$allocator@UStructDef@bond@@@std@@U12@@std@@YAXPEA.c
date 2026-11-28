/*
 * XREFs of ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180011520
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180011384 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x180009300 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-_ea_180009300.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  _BYTE *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 i; // rbx
  __int64 v9; // [rsp+70h] [rbp+8h]

  v9 = a1;
  v3 = a1;
  try
  {
    while ( a2 )
    {
      if ( v3 )
      {
        *(_QWORD *)(v3 + 16) = 0LL;
        *(_QWORD *)(v3 + 24) = 0LL;
        *(_QWORD *)(v3 + 24) = 15LL;
        *(_QWORD *)(v3 + 16) = 0LL;
        if ( *(_QWORD *)(v3 + 24) >= 0x10uLL )
          v4 = *(_BYTE **)v3;
        else
          v4 = (_BYTE *)v3;
        *v4 = 0;
        v5 = (_QWORD *)(v3 + 32);
        *(_QWORD *)(v3 + 48) = 0LL;
        *(_QWORD *)(v3 + 56) = 0LL;
        *(_QWORD *)(v3 + 56) = 15LL;
        *(_QWORD *)(v3 + 48) = 0LL;
        if ( *(_QWORD *)(v3 + 56) >= 0x10uLL )
          v5 = (_QWORD *)*v5;
        *(_BYTE *)v5 = 0;
        *(_QWORD *)(v3 + 64) = 0LL;
        *(_QWORD *)(v3 + 72) = 0LL;
        *(_QWORD *)(v3 + 64) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode();
        *(_DWORD *)(v3 + 80) = 0;
        *(_QWORD *)(v3 + 88) = 0LL;
        *(_QWORD *)(v3 + 96) = 0LL;
        *(_QWORD *)(v3 + 104) = 0LL;
        v6 = (_QWORD *)(v3 + 112);
        *(_QWORD *)(v3 + 128) = 0LL;
        *(_QWORD *)(v3 + 136) = 0LL;
        *(_QWORD *)(v3 + 136) = 15LL;
        *(_QWORD *)(v3 + 128) = 0LL;
        if ( *(_QWORD *)(v3 + 136) >= 0x10uLL )
          v6 = (_QWORD *)*v6;
        *(_BYTE *)v6 = 0;
        v7 = (_QWORD *)(v3 + 144);
        *(_QWORD *)(v3 + 160) = 0LL;
        *(_QWORD *)(v3 + 168) = 0LL;
        *(_QWORD *)(v3 + 168) = 7LL;
        *(_QWORD *)(v3 + 160) = 0LL;
        if ( *(_QWORD *)(v3 + 168) >= 8uLL )
          v7 = (_QWORD *)*v7;
        *(_WORD *)v7 = 0;
        *(_BYTE *)(v3 + 176) = 0;
        *(_QWORD *)(v3 + 192) = 0LL;
        *(_QWORD *)(v3 + 200) = 0LL;
        *(_QWORD *)(v3 + 208) = 0LL;
        *(_QWORD *)(v3 + 216) = 0LL;
      }
      --a2;
      v3 += 224LL;
      v9 = v3;
    }
  }
  catch ( ... )
  {
    for ( i = a1; i != v9; i += 224LL )
      std::_Wrap_alloc<std::allocator<bond::StructDef>>::destroy<bond::StructDef>(a1, i);
    throw;
  }
}
