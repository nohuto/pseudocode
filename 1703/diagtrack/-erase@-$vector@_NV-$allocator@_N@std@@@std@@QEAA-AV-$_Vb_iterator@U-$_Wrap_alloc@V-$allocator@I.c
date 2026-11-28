/*
 * XREFs of ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x18017BD7C
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x18017BFF8 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x18012D860 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 *     ??$_Copy_unchecked1@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_General_ptr_iterator_tag@0@@Z @ 0x180173D64 (--$_Copy_unchecked1@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-.c)
 *     ?_Make_iter@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z @ 0x18017AB80 (-_Make_iter@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$alloca.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x18017BD28 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 */

_OWORD *__fastcall std::vector<bool>::erase(__int64 *a1, _OWORD *a2, __int128 *a3)
{
  __int128 *v5; // r10
  __int64 v6; // rbx
  __int64 *v7; // rax
  __int128 v8; // xmm1
  _OWORD *result; // rax
  __int128 v10; // [rsp+30h] [rbp-50h] BYREF
  __int128 v11; // [rsp+40h] [rbp-40h] BYREF
  __int128 v12; // [rsp+50h] [rbp-30h] BYREF
  __int128 v13; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+70h] [rbp-10h] BYREF

  v11 = *a3;
  std::vector<bool>::_Make_iter(a1, (__int64 *)&v10, &v11);
  v12 = *v5;
  std::vector<bool>::_Make_iter(a1, (__int64 *)&v11, &v12);
  v6 = *((_QWORD *)&v10 + 1) + 32 * (((__int64)v10 - *a1) >> 2);
  if ( v10 != v11 )
  {
    v7 = std::vector<bool>::end(a1, &v14);
    v12 = v10;
    v8 = *(_OWORD *)v7;
    v13 = v11;
    v10 = v8;
    std::_Copy_unchecked1<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
      &v11,
      (__int64)&v13,
      &v10,
      &v12);
    std::vector<bool>::_Trim((unsigned __int64 *)a1, *((_QWORD *)&v11 + 1) + 32 * (((__int64)v11 - *a1) >> 2));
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
