/*
 * XREFs of ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x180124E28
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x180125804 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ??$_Copy_impl@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x180117938 (--$_Copy_impl@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV-$_V.c)
 *     ?_Make_iter@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z @ 0x180122AF8 (-_Make_iter@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$alloca.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x180123DC8 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x180124B2C (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 */

_OWORD *__fastcall std::vector<bool>::erase(__int64 *a1, _OWORD *a2, __int128 *a3)
{
  __int128 *v5; // r10
  __int64 v6; // rbx
  __int64 *v7; // rax
  __m128i *v8; // rax
  _OWORD *result; // rax
  __int128 v10; // [rsp+20h] [rbp-50h] BYREF
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  __int128 v14; // [rsp+60h] [rbp-10h] BYREF

  v11 = *a3;
  std::vector<bool>::_Make_iter(a1, (__int64 *)&v10, &v11);
  v12 = *v5;
  std::vector<bool>::_Make_iter(a1, (__int64 *)&v11, &v12);
  v6 = *((_QWORD *)&v10 + 1) + 32 * (((__int64)v10 - *a1) >> 2);
  if ( v10 != v11 )
  {
    v7 = std::vector<bool>::end(a1, &v13);
    v12 = v10;
    v10 = *(_OWORD *)v7;
    v8 = (__m128i *)std::_Copy_impl<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
                      &v14,
                      &v11,
                      &v10,
                      &v12);
    std::vector<bool>::_Trim(a1, _mm_srli_si128(*v8, 8).m128i_u64[0] + 32 * ((v8->m128i_i64[0] - *a1) >> 2));
  }
  *((_QWORD *)&v11 + 1) = 0LL;
  *(_QWORD *)&v11 = *a1;
  v10 = (unsigned __int64)v11;
  if ( v6 >= 0 )
    *(_QWORD *)&v10 = v10 + 4 * ((unsigned __int64)v6 >> 5);
  else
    *(_QWORD *)&v10 = -4LL - 4 * ((unsigned __int64)(-1 - v6) >> 5) + v10;
  result = a2;
  *((_QWORD *)&v10 + 1) = v6 & 0x1F;
  *a2 = v10;
  return result;
}
