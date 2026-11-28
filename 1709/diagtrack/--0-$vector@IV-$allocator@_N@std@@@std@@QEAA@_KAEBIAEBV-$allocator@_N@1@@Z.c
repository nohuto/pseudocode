/*
 * XREFs of ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@_KAEBIAEBV?$allocator@_N@1@@Z @ 0x1800F5168
 * Callers:
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x1800F512C (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180179D00 (--0-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??$_Uninit_alloc_fill_n1@PEAI_KV?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAU?$_Wrap_alloc@V?$allocator@I@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1800F4674 (--$_Uninit_alloc_fill_n1@PEAI_KV-$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAU-$_Wrap_alloc@V-$al.c)
 *     ?_Buy@?$vector@KV?$allocator@K@std@@@std@@AEAA_N_K@Z @ 0x18011E02C (-_Buy@-$vector@KV-$allocator@K@std@@@std@@AEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned int>::vector<unsigned int>(__int64 a1, __int64 a2, _DWORD *a3)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (unsigned __int8)std::vector<unsigned long>::_Buy() )
  {
    try
    {
      *(_QWORD *)(a1 + 8) = std::_Uninit_alloc_fill_n1<unsigned int *,unsigned __int64,std::allocator<unsigned int>>(
                              *(_DWORD **)a1,
                              a2,
                              a3);
    }
    catch ( ... )
    {
      std::vector<unsigned int>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
