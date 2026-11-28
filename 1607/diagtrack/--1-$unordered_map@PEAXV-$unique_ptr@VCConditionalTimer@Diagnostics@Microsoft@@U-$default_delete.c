/*
 * XREFs of ??1?$unordered_map@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@U?$hash@PEAX@2@U?$equal_to@PEAX@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18009BE60
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$2 @ 0x180056265 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$2 @ 0x18009C1CA (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$2.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Freenode@?$_List_buy@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18009CFD0 (-_Freenode@-$_List_buy@U-$pair@QEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$de.c)
 */

void __fastcall std::unordered_map<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>::~unordered_map<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>(
        __int64 a1)
{
  char *v2; // rcx
  _QWORD **v3; // rax
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx

  v2 = *(char **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v2) >> 3, 8uLL);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v3 = *(_QWORD ***)(a1 + 8);
  v4 = *v3;
  *v3 = v3;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v4 != *(_QWORD **)(a1 + 8) )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::_List_buy<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>::_Freenode();
      v4 = v5;
    }
    while ( v5 != *(_QWORD **)(a1 + 8) );
  }
  std::_Deallocate(*(char **)(a1 + 8), 1uLL, 0x20uLL);
}
