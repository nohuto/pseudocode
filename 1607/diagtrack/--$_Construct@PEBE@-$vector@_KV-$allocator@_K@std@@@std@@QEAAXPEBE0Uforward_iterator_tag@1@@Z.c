/*
 * XREFs of ??$_Construct@PEBE@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x18003D89C
 * Callers:
 *     ??0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@12@@Z @ 0x18003D4B0 (--0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@.c)
 * Callees:
 *     ?_Buy@?$vector@_KV?$allocator@_K@std@@@std@@IEAA_N_K@Z @ 0x18003D724 (-_Buy@-$vector@_KV-$allocator@_K@std@@@std@@IEAA_N_K@Z.c)
 *     ??$_Uninit_copy@PEBEPEA_KV?$allocator@_K@std@@@std@@YAPEA_KPEBE0PEA_KAEAU?$_Wrap_alloc@V?$allocator@_K@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18003D8F8 (--$_Uninit_copy@PEBEPEA_KV-$allocator@_K@std@@@std@@YAPEA_KPEBE0PEA_KAEAU-$_Wrap_alloc@V-$alloca.c)
 */

char __fastcall std::vector<unsigned __int64>::_Construct<unsigned char const *>(_QWORD *a1, __int64 a2, _BOOL8 a3)
{
  __int64 v6; // rax

  LOBYTE(v6) = std::vector<unsigned __int64>::_Buy(a1, a3 - a2, a3);
  if ( (_BYTE)v6 )
  {
    try
    {
      v6 = std::_Uninit_copy<unsigned char const *,unsigned __int64 *,std::allocator<unsigned __int64>>(a2, a3, *a1);
      a1[1] = v6;
    }
    catch ( ... )
    {
      std::vector<unsigned __int64>::_Tidy((__int64)a1);
      throw;
    }
  }
  return v6;
}
