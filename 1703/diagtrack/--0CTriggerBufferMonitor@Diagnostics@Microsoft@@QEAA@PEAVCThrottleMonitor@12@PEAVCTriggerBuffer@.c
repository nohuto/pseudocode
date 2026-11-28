/*
 * XREFs of ??0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@12@@Z @ 0x1800666CC
 * Callers:
 *     ??$make_unique@VCTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVCThrottleMonitor@23@QEAVCTriggerBuffer@23@@std@@YA?AV?$unique_ptr@VCTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@0@AEAPEAVCThrottleMonitor@Diagnostics@Microsoft@@$$QEBQEAVCTriggerBuffer@34@@Z @ 0x1800663D8 (--$make_unique@VCTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVCThrottleMonitor@23@QEAVCTri.c)
 * Callees:
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180021E70 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0PEBEX@?$vector@EV?$allocator@E@std@@@std@@QEAA@PEBE0AEBV?$allocator@E@1@@Z @ 0x180021EBC (--$-0PEBEX@-$vector@EV-$allocator@E@std@@@std@@QEAA@PEBE0AEBV-$allocator@E@1@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180021F48 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x1800552FC (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ?UpdateTriggerLimits@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180066618 (-UpdateTriggerLimits@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?_Buy@?$vector@_KV?$allocator@_K@std@@@std@@AEAA_N_K@Z @ 0x180067188 (-_Buy@-$vector@_KV-$allocator@_K@std@@@std@@AEAA_N_K@Z.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x1800671EC (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 *     ??$_Uninitialized_copy_al_unchecked1@PEBEPEA_KV?$allocator@_K@std@@@std@@YAPEA_KPEBE0PEA_KAEAU?$_Wrap_alloc@V?$allocator@_K@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18006726C (--$_Uninitialized_copy_al_unchecked1@PEBEPEA_KV-$allocator@_K@std@@@std@@YAPEA_KPEBE0PEA_KAEAU-$.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::CTriggerBufferMonitor *__fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::CTriggerBufferMonitor(
        Microsoft::Diagnostics::CTriggerBufferMonitor *this,
        struct Microsoft::Diagnostics::CThrottleMonitor *a2,
        struct Microsoft::Diagnostics::CTriggerBuffer *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // r8
  __int128 *v9; // r14
  __int64 *v10; // rax
  char v11; // al
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int128 v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+48h] [rbp-8h]

  _Mtx_init_in_situ(this, 258);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 10) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode(
                             v7,
                             v6,
                             v8);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  v9 = (__int128 *)((char *)this + 128);
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 76) = 1;
  *((_QWORD *)this + 20) = a2;
  *((_QWORD *)this + 21) = a3;
  v10 = std::vector<unsigned char>::vector<unsigned char>(
          (__int64 *)&v15,
          Microsoft::Diagnostics::CTriggerBufferMonitor::k_defaultThresholds,
          byte_1801A5887);
  std::vector<unsigned char>::operator=((_QWORD *)this + 13, v10);
  std::vector<unsigned char>::_Tidy((__int64)&v15);
  v15 = 0LL;
  v16 = 0LL;
  v11 = std::vector<unsigned __int64>::_Buy(&v15, 7LL);
  v12 = v15;
  if ( v11 )
  {
    v13 = std::_Uninitialized_copy_al_unchecked1<unsigned char const *,unsigned __int64 *,std::allocator<unsigned __int64>>(
            Microsoft::Diagnostics::CTriggerBufferMonitor::k_defaultThresholds,
            byte_1801A5887,
            v15);
    *((_QWORD *)&v15 + 1) = v13;
  }
  else
  {
    v13 = *((_QWORD *)&v15 + 1);
  }
  if ( v9 != &v15 )
  {
    std::vector<unsigned __int64>::_Tidy((char *)this + 128);
    *(_QWORD *)v9 = v12;
    *((_QWORD *)this + 17) = v13;
    *((_QWORD *)this + 18) = v16;
    v15 = 0LL;
    v16 = 0LL;
  }
  std::vector<unsigned __int64>::_Tidy(&v15);
  Microsoft::Diagnostics::CTriggerBufferMonitor::UpdateTriggerLimits(this, -1);
  return this;
}
