/*
 * XREFs of ??$_Copy_impl@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18011F198
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x180129B28 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x180121D48 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::_Copy_impl<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v5; // r10
  _OWORD *v6; // r11
  _DWORD *v7; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  _OWORD *result; // rax
  _QWORD v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a2;
  v6 = a1;
  while ( 1 )
  {
    v7 = *(_DWORD **)v5;
    if ( *(_QWORD *)v5 == *a3 && *(_QWORD *)(v5 + 8) == a3[1] )
      break;
    v9 = *(_QWORD *)(v5 + 8);
    v13[0] = *a4;
    v13[1] = a4[1];
    LOBYTE(v7) = ((1 << v9) & *v7) != 0;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(v13, v7);
    v10 = a4[1];
    if ( v10 >= 0x1F )
    {
      a4[1] = 0LL;
      *a4 += 4LL;
    }
    else
    {
      a4[1] = v10 + 1;
    }
    v11 = *(_QWORD *)(v5 + 8);
    if ( v11 >= 0x1F )
    {
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_QWORD *)v5 += 4LL;
    }
    else
    {
      *(_QWORD *)(v5 + 8) = v11 + 1;
    }
  }
  result = v6;
  *v6 = *(_OWORD *)a4;
  return result;
}
