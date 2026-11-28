/*
 * XREFs of ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x18011ED2C
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x18011F2D8 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1800D9C70 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 *     ??$copy@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x180116978 (--$copy@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV-$_Vb_iter.c)
 *     ?_Make_iter@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z @ 0x18011D608 (-_Make_iter@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$alloca.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x18011ECD0 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 */

_OWORD *__fastcall std::vector<bool>::erase(__int64 *a1, _OWORD *a2, __int128 *a3)
{
  __int128 *v5; // r10
  __int64 v6; // rbx
  __int64 *v7; // rax
  _OWORD *result; // rax
  __int128 v9; // [rsp+20h] [rbp-50h] BYREF
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h] BYREF
  __int128 v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF

  v10 = *a3;
  std::vector<bool>::_Make_iter(a1, (__int64 *)&v9, &v10);
  v11 = *v5;
  std::vector<bool>::_Make_iter(a1, (__int64 *)&v10, &v11);
  v6 = *((_QWORD *)&v9 + 1) + 32 * (((__int64)v9 - *a1) >> 2);
  if ( v9 != v10 )
  {
    v11 = v9;
    v7 = std::vector<bool>::end(a1, &v13);
    v12 = v10;
    v9 = *(_OWORD *)v7;
    std::copy<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
      &v10,
      &v12,
      &v9,
      &v11);
    std::vector<bool>::_Trim(a1, *((_QWORD *)&v10 + 1) + 32 * (((__int64)v10 - *a1) >> 2));
  }
  *((_QWORD *)&v10 + 1) = 0LL;
  *(_QWORD *)&v10 = *a1;
  v9 = (unsigned __int64)v10;
  if ( v6 >= 0 )
    *(_QWORD *)&v9 = v9 + 4 * ((unsigned __int64)v6 >> 5);
  else
    *(_QWORD *)&v9 = -4LL - 4 * ((unsigned __int64)(-1 - v6) >> 5) + v9;
  result = a2;
  *((_QWORD *)&v9 + 1) = v6 & 0x1F;
  *a2 = v9;
  return result;
}
