/*
 * XREFs of ??$_Uninitialized_copy@PEAPEA_KPEAPEA_KV?$allocator@PEA_K@std@@@std@@YAPEAPEA_KPEAPEA_K00AEAU?$_Wrap_alloc@V?$allocator@PEA_K@std@@@0@@Z @ 0x18001F854
 * Callers:
 *     ?_Growmap@?$deque@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x1800236B8 (-_Growmap@-$deque@_KV-$allocator@_K@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??$_Uninitialized_copy_al_unchecked@PEA_KPEA_KV?$allocator@PEA_K@std@@@std@@YAPEAPEA_KPEAPEA_K00AEAU?$_Wrap_alloc@V?$allocator@PEA_K@std@@@0@U_Really_trivial_ptr_iterator_tag@0@U?$integral_constant@_N$00@0@@Z @ 0x18001F8D8 (--$_Uninitialized_copy_al_unchecked@PEA_KPEA_KV-$allocator@PEA_K@std@@@std@@YAPEAPEA_KPEAPEA_K00.c)
 */

__int64 __fastcall std::_Uninitialized_copy<unsigned __int64 * *,unsigned __int64 * *,std::allocator<unsigned __int64 *>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v5; // [rsp+20h] [rbp-48h]
  char v6; // [rsp+28h] [rbp-40h]
  char v7; // [rsp+30h] [rbp-38h]
  char v8; // [rsp+31h] [rbp-37h]

  v6 = v7;
  v5 = v8;
  return std::_Uninitialized_copy_al_unchecked<unsigned __int64 *,unsigned __int64 *,std::allocator<unsigned __int64 *>>(
           a1,
           a2,
           a3,
           a4,
           v5,
           v6);
}
