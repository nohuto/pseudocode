/*
 * XREFs of ??$_Copy_impl@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x180117938
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x180124E28 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x18011AE7C (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::_Copy_impl<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4)
{
  __int128 v5; // xmm1
  unsigned __int64 v6; // r9
  __int64 v7; // rbx
  unsigned __int64 v8; // r10
  _DWORD *v9; // r11
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r10
  _OWORD *result; // rax
  __int128 v13; // [rsp+20h] [rbp-30h]
  __int128 v14; // [rsp+30h] [rbp-20h] BYREF
  __int128 v15; // [rsp+40h] [rbp-10h]

  v5 = *a3;
  v13 = *a4;
  v6 = *((_QWORD *)a4 + 1);
  v7 = v13;
  v14 = *a2;
  v8 = *((_QWORD *)&v14 + 1);
  v9 = (_DWORD *)v14;
  v15 = v5;
  while ( __PAIR128__(v8, (unsigned __int64)v9) != v15 )
  {
    *(_QWORD *)&v14 = v7;
    *((_QWORD *)&v14 + 1) = v6;
    LOBYTE(a2) = ((1 << v8) & *v9) != 0;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(&v14, a2);
    if ( v10 >= 0x1F )
    {
      v6 = 0LL;
      v7 += 4LL;
    }
    else
    {
      v6 = v10 + 1;
    }
    *((_QWORD *)&v13 + 1) = v6;
    if ( v11 >= 0x1F )
    {
      v8 = 0LL;
      ++v9;
    }
    else
    {
      v8 = v11 + 1;
    }
  }
  *(_QWORD *)&v13 = v7;
  result = a1;
  *a1 = v13;
  return result;
}
