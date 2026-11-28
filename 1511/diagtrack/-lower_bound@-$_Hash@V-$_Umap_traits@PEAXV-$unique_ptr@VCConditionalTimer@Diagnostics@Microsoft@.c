/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEAX@Z @ 0x18001F228
 * Callers:
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x180003F30 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 *     ??A?$unordered_map@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@U?$hash@PEAX@2@U?$equal_to@PEAX@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@1@AEBQEAX@Z @ 0x18001EEB0 (--A-$unordered_map@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delete.c)
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x18001F2D4 (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 *     ?GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEAAAEAVCConditionalTimer@23@PEAX@Z @ 0x180040558 (-GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEAAAEAVCConditionalTimer@23@PEAX@Z.c)
 * Callees:
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x18003AB80 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::lower_bound(
        __int64 *a1,
        _QWORD *a2,
        const unsigned __int8 *a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rax

  v3 = a1[5];
  v7 = v3 & std::_Hash_seq(a3, 8uLL);
  if ( a1[6] <= v7 )
    v7 += -1LL - (v3 >> 1);
  v8 = a1[2];
  v9 = 2 * v7;
  v10 = *(_QWORD **)(v8 + 16 * v7);
  v11 = *a1;
  while ( 1 )
  {
    v12 = *(_QWORD *)(v8 + 8 * v9) == v11 ? (_QWORD *)*a1 : **(_QWORD ***)(v8 + 8 * v9 + 8);
    if ( v10 == v12 )
      break;
    if ( v10[2] == *(_QWORD *)a3 )
    {
      *a2 = v10;
      return a2;
    }
    v10 = (_QWORD *)*v10;
  }
  *a2 = v11;
  return a2;
}
