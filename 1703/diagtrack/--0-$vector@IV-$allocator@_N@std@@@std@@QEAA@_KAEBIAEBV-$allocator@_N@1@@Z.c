/*
 * XREFs of ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@_KAEBIAEBV?$allocator@_N@1@@Z @ 0x18012BAF8
 * Callers:
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x18012BABC (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180175E2C (--0-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??$_Uninit_alloc_fill_n1@PEAI_KV?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAU?$_Wrap_alloc@V?$allocator@I@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x18012AE78 (--$_Uninit_alloc_fill_n1@PEAI_KV-$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAU-$_Wrap_alloc@V-$al.c)
 *     ?_Buy@?$vector@IV?$allocator@_N@std@@@std@@AEAA_N_K@Z @ 0x18012D3DC (-_Buy@-$vector@IV-$allocator@_N@std@@@std@@AEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<unsigned int>::vector<unsigned int>(__int64 a1, __int64 a2, _DWORD *a3)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (unsigned __int8)std::vector<unsigned int>::_Buy() )
    *(_QWORD *)(a1 + 8) = std::_Uninit_alloc_fill_n1<unsigned int *,unsigned __int64,std::allocator<unsigned int>>(
                            *(_DWORD **)a1,
                            a2,
                            a3);
  return a1;
}
