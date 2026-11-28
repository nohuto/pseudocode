/*
 * XREFs of ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1803D5E30
 * Callers:
 *     ?make_or_reuse_data@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@AEAAX_K@Z @ 0x1803D4804 (-make_or_reuse_data@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@AEAAX_K@Z.c)
 * Callees:
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x1803D213C (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1803D3720 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 */

void __fastcall std::vector<bool>::resize(__int64 *a1)
{
  __int64 *v1; // rax
  __int64 *v2; // rcx
  __int64 v3; // r10
  __int128 v4; // xmm0
  __int128 v5[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+40h] [rbp-20h] BYREF
  __int128 v7; // [rsp+50h] [rbp-10h] BYREF

  if ( a1[3] )
  {
    v1 = std::vector<bool>::end(a1, &v6);
    *(_QWORD *)&v5[0] = *v2;
    *((_QWORD *)&v5[0] + 1) = v3;
    v4 = *(_OWORD *)v1;
    *((_QWORD *)&v5[0] + 1) = v3;
    v5[1] = v4;
    std::vector<bool>::erase(v2, &v7, v5);
  }
}
