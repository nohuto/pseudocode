/*
 * XREFs of ?_Freenode@?$_List_buy@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18009CFD0
 * Callers:
 *     ??1?$list@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18009BDCC (--1-$list@U-$pair@QEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@.c)
 *     ??1?$unordered_map@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@U?$hash@PEAX@2@U?$equal_to@PEAX@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18009BE60 (--1-$unordered_map@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delete.c)
 *     ??1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009BFF0 (--1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?erase@?$list@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18009D0C4 (-erase@-$list@U-$pair@QEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_del.c)
 * Callees:
 *     ??R?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCConditionalTimer@Diagnostics@Microsoft@@@Z @ 0x18009C880 (--R-$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCConditionalTimer@D.c)
 */

void __fastcall std::_List_buy<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>::_Freenode(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rdx

  v3 = *(_QWORD **)(a2 + 24);
  if ( v3 )
    std::default_delete<Microsoft::Diagnostics::CConditionalTimer>::operator()(a1, v3);
  std::_Deallocate((char *)a2, 1uLL, 0x20uLL);
}
