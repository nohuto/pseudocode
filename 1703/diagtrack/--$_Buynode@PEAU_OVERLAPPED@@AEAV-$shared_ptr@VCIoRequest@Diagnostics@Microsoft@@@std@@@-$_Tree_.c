/*
 * XREFs of ??$_Buynode@PEAU_OVERLAPPED@@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAPEAU_OVERLAPPED@@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@1@@Z @ 0x1800FF3DC
 * Callers:
 *     ?InitializeAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010079C (-InitializeAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PerformIo@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x18010428C (-PerformIo@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VCIoRequest@Diagnostics@.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@XZ @ 0x1801126B0 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@PEAXV-$shared_ptr@VCIoRequest@Diagnostics@Microsof.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180145584 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>>>,0>>::_Buynode<_OVERLAPPED *,std::shared_ptr<Microsoft::Diagnostics::CIoRequest> &>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rax
  char *v9; // [rsp+40h] [rbp+8h]

  v5 = std::_Tree_comp_alloc<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>>>,0>>::_Buynode0(a1);
  v6 = v5;
  v9 = (char *)v5;
  *(_WORD *)(v5 + 24) = 0;
  try
  {
    v7 = (_QWORD *)(v5 + 32);
    if ( v7 )
    {
      *v7 = *a2;
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v7 + 1,
        a3);
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v9, 1uLL, 0x38uLL);
    throw;
  }
  return v6;
}
