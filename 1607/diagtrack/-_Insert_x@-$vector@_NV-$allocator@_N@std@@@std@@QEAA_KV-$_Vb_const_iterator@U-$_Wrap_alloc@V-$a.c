/*
 * XREFs of ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x18011D364
 * Callers:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x18011D1AC (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 * Callees:
 *     ??$copy_backward@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x1801169E0 (--$copy_backward@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV-.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x18011ECD0 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ?resize@?$vector@IV?$allocator@_N@std@@@std@@QEAAX_KAEBI@Z @ 0x18011F040 (-resize@-$vector@IV-$allocator@_N@std@@@std@@QEAAX_KAEBI@Z.c)
 */

__int64 __fastcall std::vector<bool>::_Insert_x(_QWORD *a1, _QWORD *a2, unsigned __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r10
  __int128 *v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v12; // [rsp+20h] [rbp-50h] BYREF
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  __int128 v14; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v16; // [rsp+60h] [rbp-10h] BYREF
  int v17; // [rsp+90h] [rbp+20h] BYREF

  v5 = a2[1] + 32 * ((__int64)(*a2 - *a1) >> 2);
  if ( a3 )
  {
    v6 = a1[3];
    if ( -1 - v6 < a3 )
      std::_Xlength_error("vector<bool> too long");
    v17 = 0;
    std::vector<unsigned int>::resize(a1, (v6 + a3 + 31) >> 5, &v17);
    if ( a1[3] )
    {
      std::vector<bool>::end(a1, &v12);
      a1[3] = v7 + a3;
      v8 = (__int128 *)std::vector<bool>::end(a1, v15);
      v9 = v12;
      *((_QWORD *)&v12 + 1) = 0LL;
      v14 = v9;
      v10 = *v8;
      *(_QWORD *)&v12 = *a1;
      v13 = v10;
      if ( v5 >= 0 )
        *(_QWORD *)&v12 = v12 + 4 * ((unsigned __int64)v5 >> 5);
      else
        *(_QWORD *)&v12 = -4LL - 4 * ((unsigned __int64)(-1 - v5) >> 5) + v12;
      *((_QWORD *)&v12 + 1) = v5 & 0x1F;
      std::copy_backward<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        &v16,
        &v12,
        &v14,
        &v13);
    }
    else
    {
      a1[3] = a3;
    }
  }
  return v5;
}
