/*
 * XREFs of ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800DEAE4
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800761FC (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1800757A4 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 *     ??$_Copy_impl@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x1800DDE60 (--$_Copy_impl@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV-$_V.c)
 *     ?_Make_iter@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z @ 0x1800DEA7C (-_Make_iter@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$alloca.c)
 */

_OWORD *__fastcall std::vector<bool>::erase(__int64 *a1, _OWORD *a2, __int128 *a3)
{
  __int128 *v5; // r10
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rdx
  __m128i *v9; // rax
  _OWORD *result; // rax
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF
  __int128 v14; // [rsp+50h] [rbp-10h] BYREF

  v13 = *a3;
  std::vector<bool>::_Make_iter(a1, (__int64 *)&v12, &v13);
  v11 = *v5;
  std::vector<bool>::_Make_iter(a1, (__int64 *)&v13, &v11);
  v6 = *a1;
  v7 = *((_QWORD *)&v12 + 1) + 32 * (((__int64)v12 - *a1) >> 2);
  if ( v12 != v13 )
  {
    v8 = a1[3];
    v11 = (unsigned __int64)v6;
    if ( v8 )
    {
      if ( v8 >= 0 )
        *(_QWORD *)&v11 = v6 + 4 * ((unsigned __int64)v8 >> 5);
      else
        *(_QWORD *)&v11 = -4LL - 4 * ((unsigned __int64)(-1 - v8) >> 5) + v6;
      *((_QWORD *)&v11 + 1) = v8 & 0x1F;
    }
    v9 = (__m128i *)std::_Copy_impl<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
                      &v14,
                      &v13,
                      &v11,
                      &v12);
    std::vector<bool>::_Trim(a1, _mm_srli_si128(*v9, 8).m128i_u64[0] + 32 * ((v9->m128i_i64[0] - *a1) >> 2));
  }
  *((_QWORD *)&v13 + 1) = 0LL;
  *(_QWORD *)&v13 = *a1;
  v11 = (unsigned __int64)v13;
  if ( v7 >= 0 )
    *(_QWORD *)&v11 = v11 + 4 * ((unsigned __int64)v7 >> 5);
  else
    *(_QWORD *)&v11 = -4LL - 4 * ((unsigned __int64)(-1 - v7) >> 5) + v11;
  result = a2;
  *((_QWORD *)&v11 + 1) = v7 & 0x1F;
  *a2 = v11;
  return result;
}
