/*
 * XREFs of ??$_Buynode@AEBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@1@@Z @ 0x18003CA50
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007CFE4 (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@2@XZ @ 0x18003C998 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x18004AAD8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 */

_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Buynode<_GUID const &,std::pair<std::wstring,int>>(
        _QWORD *a1,
        _OWORD *a2,
        __int64 a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rsi
  _QWORD *v7; // rdi
  _WORD *v8; // rax
  void *v10; // [rsp+50h] [rbp+8h]

  v5 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Buynode0(
         a1,
         (__int64)a2,
         a3);
  v6 = v5;
  v10 = v5;
  *((_WORD *)v5 + 12) = 0;
  try
  {
    v7 = v5 + 4;
    if ( v5 != (_QWORD *)-32LL )
    {
      *(_OWORD *)v7 = *a2;
      v5[9] = 7LL;
      v5[8] = 0LL;
      *((_WORD *)v5 + 24) = 0;
      if ( *(_QWORD *)(a3 + 24) < 8uLL )
      {
        std::char_traits<unsigned short>::move(v5 + 6, a3, *(_QWORD *)(a3 + 16) + 1LL);
      }
      else
      {
        v5[6] = *(_QWORD *)a3;
        *(_QWORD *)a3 = 0LL;
      }
      v7[4] = *(_QWORD *)(a3 + 16);
      v7[5] = *(_QWORD *)(a3 + 24);
      *(_QWORD *)(a3 + 24) = 7LL;
      *(_QWORD *)(a3 + 16) = 0LL;
      if ( *(_QWORD *)(a3 + 24) >= 8uLL )
        v8 = *(_WORD **)a3;
      else
        v8 = (_WORD *)a3;
      *v8 = 0;
      *((_DWORD *)v7 + 12) = *(_DWORD *)(a3 + 32);
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v10, 1uLL, 0x58uLL);
    throw;
  }
  return v6;
}
